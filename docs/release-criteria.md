# S8 browser acceptance record

As of 2026-12-13, **the build has not passed release acceptance**. Tests used a separate local database copy and the S6Ui test character. The remote GM character was left unchanged. Game inputs, initialization data, browser screenshots and raw logs remain local.

At the user's request, S8 regression testing currently covers T01–T11. T12 and follow-up tests of individual skill effects are deferred. The report retains existing records and leaves incomplete items open. Validation still checks historical records for integrity without rerunning in-game skill scenarios. The release check defers only T12 and individual skill effects. Other unmet criteria and the absence of explicit release approval still block release.

Run `python3 tools/s8/verify_reports.py` without client files to check module identities, interface totals and the links between job stages and execution logs. Add `--release` to run the release check, which currently should return a nonzero status. Seven single-module candidate runs exited normally with verified script identities. They still lack complete evidence on four points, covering unimplemented replacement interfaces, unexplained writes to executable pages, stale code blocks and unmapped code versions. Earlier sessions have further gaps. See the [texture audit](#texture-dirty-rectangles-and-failures-in-the-previous-build) for confirmed failures in older builds.

## Movement, looting and foreground recovery in the standard patched build

The [coverage report](../reports/aot-coverage.json) correction aggregates only the standard Wasm builds c3e49cb73bf2 and the legacy page e6078a3bb871. A total of nine launches were performed, including six cold and warm start comparisons, plus one each for input, offline, and gameplay scenarios. Evidence is partial for T01–T11. No samples were available for T12 in this combination. corrected_offline uses pre-validated game segments, displays a connection failure prompt, and exits normally. No fallback from the previous version's disconnection-reconnect logic was used as evidence for this version.

corrected_field recorded 1,152 scans and 763,025,777 interface calls. Using a separate local database copy, the tester entered Ludibrium, used a GM command to reach 100000001, walked, jumped and climbed a ladder to the upper floor. The tester opened Maya's quest dialog and closed it without accepting the quest, then took a regular portal to 100000000 and back. After a GM warp to 104040000, the replay captured a hit taken, an attack on a Blue Snail, damage numbers, drops and a jumping pickup. A Monster Card appeared in the inventory. The tester took a regular portal to Henesys, returned to the hunting ground and went back to Henesys. After logout, the local database showed map 100000000 and item 4030012 with quantity 1. The card tooltip was still visible on hover after logging back in. We did not infer damage per attack or drop rates from the saved state.

The page previously invoked `canvas.blur()` when hidden. After returning, pressing 'I' without first opening the inventory, or pressing 'I' after clicking the canvas to restore it. The fix now only restores canvas focus if the canvas had focus prior to hiding and remains focused in the page body upon return. In the new page f1487c386385, the `focus_trial` uses the same Wasm and, in an independent Chrome session, successfully toggled back to foreground twice consecutively without clicking the canvas—'I' opened the inventory and 'Escape' opened the system menu. Normal exit with 230 scan records logged. [Page testing](../tools/s8/focus.test.mjs) also verified file selection, modal dialogs, and session unloading do not steal focus. No conclusions were drawn regarding audio restoration, long-term memory stability, or full-scene functionality passing.

For existing local artifacts, run `python3 tools/s8/link_audit.py tools/bin/s8/sound --refresh-focus` to update the link audit. This operation permits changes only when the page identity and corresponding structure evaluation differs. Save the original record to pre-focus-link-audit.json. Individual module directories must be verified separately. Observations from old and new pages are saved separately. [Evidence check](../tools/s8/field_evidence.py) will reject attempts to impersonate a repaired session with the old page.

## Continuous gameplay with handler diagnostics

[Session validation](../tools/s8/game_evidence.py) reads local handler-game browser and Cosmic logs along with 19 screenshot summaries, results located in [module report](../reports/module-closure.json) under game_trial. Cross-referenced with handler_trial for two startup rounds, verifying full build hash, linking records, write checks, host script, and options. Empty cache import of 17 WZ files, navigation to animation first frame at 31.620 seconds, to recognizable pattern at 33.118 seconds, double-click character to first frame at 28.610 seconds. Diagnostic overhead is included and not part of performance budget.

- T01–T03 logged into Channel 1 in local standalone instances, S6Ui entered the map 220010300 as a level 200 Aran. Movement and jump actions were recorded. Ladder grab success was not confirmed.
- T04–T06 opened the equipment and item inventories and hovered over arrows and crossbow bolts in turn. The character attacked and attempted to loot. Damage numbers appeared. GM commands moved the character first to 220010200 and then to 220000000. In Ludibrium, double-clicking the administrator opened a dialog and Escape closed it. Crediting the loot, ordinary chat, portals and BGM remain unverified.
- T07–T08: Transition from system menu to channel 2, then back to channel 1. Both screenshot captures show no residual dialog box. Exit to login page, re-enter channel 1, and remain in Ludibrium. Then exit again and close the client. Browser ports tested: 8484, 7575, 7576, 7575, 8484, 7575, 8484. Server-side channel logs: 1, 2, 1, 1. Only the path after active dialog box closure is covered. All database fields were not verified.

Client exit code is 0. 520 scans performed, 15 executable regions matched by address against reference version. 339 interface names involved in 375,241,332 call instances. 444 explicit placeholders and 7 known fallback points all missed. Five control counters match interface records. Snapshot requests: 2, NetBIOS requests: 432. Only one cumulative counter throughout, unable to distribute across eight scenarios. Full counts for alternatives, unexplained writes, expired blocks, and unmapped versions remain unpopulated.

## Additional skill tests on the current candidate

**275 out of 275 key use cases exhibit identical skill requests with matching IDs.** Early missing records are retained below. The final 15 entries were completed by movement-current in isolated instances. Character configurations and per-test window details are available in [retest records](../reports/s8-release-probes.json) under movement_trials. The build exited normally, completing 1,539 executable region scans. An additional 116 passive or condition-triggered use cases remain unverified. Requests do not confirm expected behavior for damage calculation, buff duration, resource consumption, animation, and sound effects.

The follow-up matrix contains 391 rows indexed by job stage and skill ID. Of the 275 rows with a matching request, 26 reported a positive target count at least once and 100 reported only zero. Other requests lacked the field. Snapshots showed new buffs in 18 rows. The [comparison script](../tools/s8/skill_matrix.py) recomputed buff changes and net costs for 99 follow-up windows. In each of the 18 cases, a single level-one request matched the skill ID, the job and weapon stayed the same, a new buff matched the ID and net HP and MP costs matched the level-one configuration. For 4121006, throwing stars also fell from 510→310, matching the cost of 200. Each record's `buff_windows` retains timestamps, request line numbers, expected values and measurements. Duration, cooldown, summon damage, sound and visuals remain untested. Client-reported target counts cannot establish server-side damage. Net costs may include preparatory actions, damage or automatic recovery. The trigger field describes conditions for further testing. Unexecuted checks remain open.


| Inputs and prerequisites | Observation |
|---|---|
| Hold a direction key for the three mage paths, trigger Flash Jump after takeoff and face a monster for Assaulter | Three teleportations involve actions 4 and 3. Flash Jump involves action 6. Assaulter involves action 7. MP decreases by 60, 60, 60, 60, and 12 respectively at the corresponding action times. Snapshots show monster pushback and natural recovery. Coordinate differences cannot be directly treated as skill range. |
| Activate Qi, and upon each successful hit from normal attacks, apply Panic and Coma in sequence. | One target observed for both sword and axe. Axe Panic initially requested zero targets. After repositioning, successfully hit, retaining two instances. |
| Enrage's Qi and Advanced Qi are initially set to level 30. After using Qi, the player must successfully land six consecutive normal attacks. | Received 1121010. Sample taken after 10-second gain duration, gain not confirmed. |
| Throw darts, then press Shadow Stars | 71 boosted to 510, leaving 310 after casting, MP reduced by 15, new 4121006 buff granted. |
| Test NPC with energy bar set to 9900, then invoke the server-side charging logic. Use Zhi Hu and adjust positioning. | Energy Blast: three requests have zero target count. Energy Drain: 1 target, Energy Orb: 2 targets, Barrage: 1 target. Natural energy accumulation not verified. |

Replay requires a standalone Cosmic database and instance copy prepared in `tools/bin/s8/movement`, reusing the combined.json and NPC scripts from release-retry. Run `python3 tools/s8/movement_trial.py`, launch within the instance using Java 21 with command: `-cp ../classes:../../../../vendor/cosmic-s6/target/Cosmic.jar net.server.Server`. Only load additional movement logging classes in the test instance. The original JAR is not replaced. Server logs are written to `movement/server15.log`. Log in to S6Ui, channel 2, map 220010300, summon test NPC 9000041. For each entry in movement.json, first set `stage.txt` to `probe <id>`, double-click the NPC, apply according to the table conditions, then set `stage.txt` to `after <id>` and double-click the NPC again. Save screenshots with original ID plus optional letter suffix. Server validation uses S8_COORD, S8_MOTION, and S8_PROBE markers for sample verification. Logs provide skill IDs for reference. After archiving, run `python3 tools/s8/probe_report.py --release`.

### Passive skill panel comparison in the diagnostic build

The guard-passive stat_comparisons record 24 stages of closed, max-level comparisons, and 5 additional verification rounds. Panel fields are in order: attack lower bound, upper bound, hit rate, evasion percentage, and speed percentage. The server verifies character job, weapon, skill ID, and level. Values are manually read. Original images are retained locally. Differentiation by trial distinguishes initial testing from isolated additional comparisons. Diagnostic results are not included in the main build pass success count.

The initial test showed visible changes in 23 cases. For job 120, minimum attack with Sword Mastery stayed at 107 because job 110 still had Sword Mastery at maximum level. After resetting all other skills on this list to zero and testing the two jobs separately, minimum attack rose from 46 to 107 and accuracy from 260 to 280 for each job. In additional comparisons, minimum attack for polearms, bows and crossbows rose from 81, 65 and 76 to 167, 141 and 170 respectively. Other job paths may also have affected the initial tests. These values do not establish parity with XP. Actual hit probability, damage and sound effects were not measured.

Re-test using independent passive/instance copies. Run `python3 tools/s8/passive.py` to prepare local NPCs. After logging into S6Ui, use account 9000041 on channel 2 (ID: 220010300) and open the attribute and detail panels. Use the test console commands `passives 0 23` to toggle skills sequentially, then `passives 2 2 isolated` to clear all other skills before retesting. Existing screenshots are not overwritten. During the first round, perform step-by-step input replication with the NPC, capturing the first screenshot immediately after the first detail panel expansion. Verify against stat-readings.json, then regenerate the report.

### First two rounds

[Replay log](../reports/s8-release-probes.json) merges only use cases under the same Wasm for commit `cff1fb83800f`, deduped by job stage and skill ID. Original replay matching yielded 205 cases. For 70 unmatched cases, each was individually reset with job, gear, keybinds, and HP/MP, and server snapshots before and after were verified. 47 cases received identical request IDs, 16 cases showed new buffs with same IDs. Additional 14 preconditions retests added 8 new matches. Total for this stage: 260/275. probe-current session exited normally. Executable region scanned 1,303 times. 337 interface exit sub-items were cross-verified against total count. This session predates the scripted service, so cannot leverage host-offline host conclusions.

- The Archer and Pirate share the same name for Double Shot. After switching the Archer to bow and arrow, issue 3001005 was observed. Equipment selection is now distinguished by number.
- The Double Shot for the two pirate routes originally emitted Burst Fire, while Octopus and Homing Beacon originally emitted Wrath of the Octopi and Bullseye. Only the subsequent job advancement skills related to independent character dungeons were cleared. All four skills retained their original numbers. Old numbers and pre-test levels are preserved.
- After Flame Charge, Invisibility, and Super Transformation, the corresponding actions received are Charged Blow, Assassinate, and Snatch. During four tests of a Swordsman, only Qi and normal attacks were received, and it cannot be inferred that sufficient Qi had been accumulated. Barrage received only transformation requests even after the NPC clearance test confirmed the transformation cooldown had ended.

Regression testing is performed only on the isolated test instance directory `tools/bin/s8/release-retry/instance`. Run `python3 tools/s8/retry.py --release`, `python3 tools/s8/condition_inputs.py`, and `python3 tools/s8/fixture.py --release --extras`. The first input is archived. After equipment correction, new instances must be generated using a fresh directory. Server logs are saved as `release-retry/retry-server.log` and browser logs as `probe-current.log`. Begin by enabling character monitoring and NPC tracking on the test map, then execute `release-probes 0 69`. Execute `release-extra FIRST LAST` using the actual indices specified in `extras.json`. Newly generated indices reflect missing entries and preset changes. Archive the server logs and monitoring logs to `release-retry/retry/server.log` and `observed.log`, respectively. Then run `python3 tools/s8/probe_report.py --release`, `python3 tools/s8/report.py`, and `python3 tools/s8/verify_reports.py`.

## T09 and T11 service recovery and repeated map transitions

`node tools/s7/serve.mjs --test --strict-aot --image-pack --brotli --play --online --local-cosmic --recovery-trial` retains the test source after preserving the first disconnection and normal exit. Uses a separate database replica. After logging into S6Ui, detaches from the background and restores. GM teleportation completes three rounds between 220010400 and 220010500, ending with a return to 220010300. The server logs seven WarpCommand entries. The database ends at 220010300 with spawn point 2. The screenshot for the first teleport to 220010500 matches the previous one, and this duplicate evidence has been excluded. Teleportation does not substitute normal teleportation point testing.

The guest heap sample from the main module before the first background switch is 89,632,064 bytes. The peak sample during map transition reaches 94,268,992 bytes. After returning to the original map, it drops to 88,643,840 bytes. No sustained growth is observed during the replay. Browser-based replay is muted. Only active initial and exception audio windows are recorded. No complete evidence of continuous output after background restoration is available.

Shutting down local Cosmic while the character was in a map produced three connection refusals on port 8484 with error 10061, a connection error dialog and exit code 0. After restarting the same server, entering `reopen` in the interactive terminal opened a new same-origin tab with cache hits for all 17 WZ files. The character logged back into channel 2, returned to the original map, went back to the login screen and exited normally. The two launches completed 502 and 114 scans respectively. The test demonstrates reopening after service recovery. Automatic recovery of an existing connection remains unverified. First frame / map entry times changed from 20.70 / 13.45 s to 9.23 / 8.46 s. The performance baseline excludes this recovery sample. See recovery-current.

## T10 resource recovery

Run `node tools/s7/serve.mjs --test --strict-aot --image-pack --brotli --resource-trial`. All 14 checks pass in a fresh Chrome configuration. Missing files are detected under empty cache and after deletion of Base.wz. Repeated, truncated, version-mismatched, and corrupted package inputs are rejected. Invalid selections do not override valid cached entries. Modifying a single header byte in a test copy of Base.wz confirms explicit selection precedence, reopening the same origin preserves modifications, and reference validation rejects the modified copy. This test only validates custom resource import and caching behavior. Modified game content is not loaded.

Restore original file by re-importing a single WZ. Both diagnosis and actual guest phases matched 17 reference WZ files, with no EXE cached. After entering the expected offline connection error path, the process exited normally. Testing used an isolated temporary browser directory and did not modify user site data. Evidence is found in resource-offline's resource_checks and recovery_stats.

## Executable memory versions and write monitoring

Generate a standalone diagnostic module using `tools/s8/build.sh --guard-build`. Re-test offline paths with `node tools/s7/serve.mjs --test --strict-aot --image-pack --brotli --guard-build`. The diagnostic build's size and duration are excluded from the initial performance budget. When running `python3 tools/s8/report.py`, retain the generated source code, Ninja commands, symbol tables, and original logs.

- Traced translation units and included fragments from build commands, totaling 1,166 files. Reconstructed PE32 execution sections for the reference EXE and 13 DLLs, applying 76,289 HIGHLOW relocations. All 2,931,870 regular checks, 25,219 hot-spot checks, and 17,593 merged checks showed byte-level matches. Statistics include duplicate locations. Handwritten alternative logic is excluded. See [module report](../reports/module-closure.json) for code_versions.
- After the diagnostic build completes import binding and prior to DLL entry point execution, compute SHA-256 for 15 executable regions. Report per-item verification of address, length, and digest. Post-link, add write-before-checks to Wasm scalar, atomic, batch, and SIMD storage. On first run, capture the loader's full image recovery upon initial DLL attachment. Only copies of executable regions are permitted when source, destination, and length of registered modules match exactly and execution bytes are bitwise identical. Temporary writes are reverted, and tests reject any discrepancies in origin, length, or content.
- The base guard covers only Wasm instructions executed after activation. See below for additional JavaScript monitoring. An independent recompilation checks that the object files correspond to the tested build. The diagnostic build and initial release candidate have different hashes. Never fill missing counts with zeros from another build. Function table bindings at exit cannot prove that every call followed the same branch.

### Static addresses and independent recompilation

The [module report](../reports/module-closure.json) lists 117,467 compiled entry points and 335,787 return sites by module in code_versions.dispatch. Checks cover unique executable region membership for each address, ordering, entry and handler IDs, and the dispatch addresses, functions, return tables, module bounds and registration counts for 13 DLLs. Negative cases cover out-of-bounds end addresses, duplicate addresses and mismatched entries and functions. These checks do not establish that every address ran.

code_versions.reproduction records the recompiled input generated locally. Each configuration comprises 1,024 compilation units, with shared objects compiled once. Dependency files for 913 generated units cover all 1,166 source files and included fragments checked. The startup.cpp and import-policy.cpp compilation parameters differ between the two configurations. Initial diagnosis build linking fails, revealing that although the s7_loader.cpp command is identical, CMake appends a digest function when opening write monitoring. After rebuilding the generated file and relinking, three distinct object files are independently archived.

| Artifact | SHA-256 comparison with the replay |
|---|---|
| Standard candidate | `cff1fb83800f` matches |
| Diagnostic build before instrumentation | `33a0be314b43` matches |
| Diagnostic build after repeating pre-write instrumentation | `35003fdc90cd` matches |

**Deterministic builds are not yet implemented.** The hash of the first regular candidate is `9ac8eb6d644e`. The rasterization file underwent 9 independent compilations, generating 6 instances of `af613fa11eb4` objects and 3 instances of `f24dd2cb7e41` objects. For each object type, two configurations were linked. The second configuration reproduced the results in the previous table. The first configuration showed only a difference in the bytecode of the `d9_raster_draw` function between the regular and pre-diagnostic versions. The two machine code behaviors are not deemed equivalent. The JS and symbol tables were also cross-verified against previously tested versions. This is a side-by-side comparison conducted on the same machine and SDK, from source code generation to binary output. Upstream re-generation of inputs does not guarantee identical results.

At the native location retaining original commands and directory structure, archive the old tools/bin/s8/provenance before sequentially running `python3 tools/s8/reproduce.py`, `python3 tools/s8/object_evidence.py`, and `python3 tools/s8/report.py`. Prior to execution, verify the locked Ninja command summary. The working directory must be a new directory. If no reproducible binary is available, generate proof is rejected. Offline report validation does not require all native artifacts.

### JavaScript write checks

For offline verification, run `node tools/s7/serve.mjs --test --strict-aot --image-pack --brotli --guard-build --js-guard`. For online testing, add `--online --play --local-cosmic`. The local test changes two scripts in memory only, leaving build artifacts on disk intact. The file guard-js.sha256 pins the transformed scripts. Locate s8_write_address at slot 2859 using the Wasm element section and symbol table. Once executable regions are active, call the checker on a range covering all current memory. Require a Wasm trap without performing an actual write. Check the audio thread's 12-byte state region separately. Node tests use synthetic modules to verify boundaries for one-, two-, four- and eight-byte accesses.

| Run | Observed behavior |
|---|---|
| guard-js2-offline | During the first pre-check, the audio address was not initialized. This has been corrected and the test rerun. Both pre-check and actual startup passed, with the latter exiting on the expected connection failure path. The main game Worker recorded 3,243 scalar write pre-checks prior to enabling. |
| guard-js-play | Local copy enters map, hovers over three items, switches between channel 2→1→2, returns to login interface, and exits normally. 142 full-zone scans, 457,311 scalar checks, 28,728 file reads, 111 receptions or probes, 91 inputs, 1,814 temporary frame copies, and 7 direct GPU readbacks for range validation. |

Only verified Emscripten versions with 94 scalar write points and 12 batch or indirect entry points were checked. Coverage analysis covers potential write ranges, and statistics do not represent actual bytes written. The script also handles pthreads, but exit summaries count only the main game Worker. Audio state and asynchronous graphics readbacks are validated before being passed to other threads. Neither of the two rounds hit property cache hot reads. Subsequent same-origin comparisons have been added. It is not possible to infer that all shared memory aliasing cases have been covered, nor are zero values injected into ordinary candidate builds.

Use `node --test tools/s8/aliases.test.mjs` to compare each byte of the entire buffer against expected results, with 64 bytes reserved before and after shared memory views. Five tests pass. The audio read pointer performs 32-bit wraparound, updating only the first status word. Network sends and error returns do not modify guest memory. Peek and recv write only the return length. WORKERFS shortens writes at file end. Attribute caching rejects reads beyond recorded scope. Graphics submission writes only to the staging area at Present time, and during sync read-back, writes only 960,000 bytes to the target area. Tests use real web adapters and simulated devices, network proxies, OPFS. Concurrency interleaving or all runtime aliasing is unverified.

### UTF-8 write length correction

The old diagnostic script relied on the generated lengthBytesUTF8 function. When an unpaired high surrogate precedes a Chinese character, the function treats them as a pair and counts only 5 bytes including the terminator. In fact, stringToUTF8Array writes 7 bytes. This leaves a gap in diagnostic coverage. There is no evidence that the string appeared in a game session or caused a write to an executable region.

[New version pre-check](../tools/s8/host-writes.mjs) Accumulates complete characters and terminators according to the actual codePointAt rule of written functions, without altering game output. The first offline pre-check stalled after instantiation due to rejection of Infinity passed by Emscripten. This value is now permitted and included in regression tests. [Testing](../tools/s8/utf8-guard.test.mjs) Extracts the actual encoder from instrumentation scripts when a local diagnostic build is available, then validates 101 input and 13 capacity combinations against a shared buffer. Additional tests include Infinity, out-of-bounds rejection, and compression recovery. When no file is generated, only independent controls are run. Test extraction shows skips.

Run `node tools/s7/serve.mjs --test --strict-aot --current-guard --handler-audit --js-guard --image-pack --brotli`. The revised glue script d36b052ffae5 records 15 executable regions in both Chrome offline preflight and full startup. The main Worker logs 22 UTF-8 range checks, triggers the expected connection failure prompt, and exits with code 0. See module report utf8_trial. The previous script dcf830df53bb maintains its original session identity and passes validation via recorded-host-writes.mjs and recorded-guard-js.sha256. It is not suitable for online regression testing of the current revision.

Use a revised script to isolate guest cold start and re-login, see details in utf8_game. Character enters from Ludibrium. First animation frame, recognizable pattern, and double-click character selection to first map occur at 32.319, 33.785, and 31.971 seconds respectively. Successively inspect bow and crossbow hints, open admin dialog box, click confirm, switch channel 1→2→1, exit and re-login to channel 1, then return to Ludibrium. Upon arrival, screenshot shows no residual dialog box. Client and server port records for four channel transitions are consistent. Exit code 0, 217 scans, 15 executable regions, 338 interface names, 158,941,091 calls. Write-check includes 22 UTF-8 checks. No 451 known placeholders or fallback points observed being invoked. This round does not include retesting combat, map transition, or all skills. Missing counts are not treated as zero.

### Syntax tree checks for diagnostic scripts

[Independent verification](../tools/s8/heap-audit.mjs) uses Acorn 8.16.0 from the Emscripten toolchain to parse and analyze the actual glue script provided in the diagnostic version. Regenerate the script with inserted checks, then compare against the script hashes and function table slot 2859 from Chrome's two-round startup. Run `node tools/s8/heap-audit.mjs 2859` to view line numbers. Results are shown in the `heap_audit` section of the [module report](../reports/module-closure.json).

- Except for declarations and memory view initialization, at 155, 94 scalar writes, 36 direct reads, and 25 other usages are referenced in HEAP identifier references. Upon view validation, write widths are logged for 12 classes of batch or indirect entry point range parameters, along with network and graphics readback conditions.
- Script copies in memory are modified with direct assignment, increment operations, new aliases, and batch writes, or with changes to cache length, graphical conditions, network conditions, and atomic write width. Additionally, the types and origins of 10 shared memory views are verified, along with four explicit attribute accesses, and buffer overflow, memory overflow, export view overflow, error width, and view replacement are introduced. All 13 variants are rejected.
- This statistic pertains to fixed-version grammar locations. It does not fully track object property changes, parameter passing, asynchronous callbacks, or aliasing across threads, nor does it prove zero runtime page write operations.

### Same-origin property cache and write checks

The [module report](../reports/module-closure.json) records cache_trial with diagnostic Wasm 35003fdc90cd and the updated input script. Start a dedicated local Cosmic instance and run the following command from the repository root. On cold start, enter channel 1, return to login and click Quit. When S8_CACHE_COLD appears, type reload in the console and repeat map entry and exit. The temporary site stays open only if the first channel connection and normal exit both succeed.

```sh
node tools/s7/serve.mjs --test --strict-aot --guard-build --js-guard --cache-pair --image-pack --brotli --play --online --local-cosmic
```

| Metric | Cold start | Same-origin warm start |
|---|---:|---:|
| WZ imports / hits | 17 / 0 | 0 / 17 |
| Initial property cache size in bytes | 0 | 16,035,994 |
| Navigation to first animation frame | 32.83 s | 14.92 s |
| Character double-click to first map frame | 31.24 s | 17.56 s |
| Main game Worker property cache write range validation | 0 | 492 |
| Full scans | 69 | 96 |
| Calls to previous texture stubs | 27,367 | 29,340 |

The warm start index contains 340,376 lines. At the end of skill loading, there are 251,021 hits and 7 misses. At the end of quest loading, there are 379,119 hits and 49 misses. Both record 15 executable regions, matching the existing diagnostic replay in version and exit interface signature. This confirms that the main game Worker actually passed the property cache write validation. Shared memory aliasing, per-thread, and runtime versioning still require verification.

The diagnostic binary still contains legacy texture placeholder implementations, resulting in both strict acceptance tests failing. Results are listed separately and not aggregated into the original 13-start count. Each condition has only one sample, and the diagnostic build includes additional checks, thus not considered for release performance estimation. Additionally, one pre-run was terminated normally after completion and excluded from the same-origin comparison.

### Write diagnostics after integrating the fixes

Run `sh tools/s8/current-guard.sh` from the root of the repository directory, writing build and check results into a separate current-guard directory. Compare with the replay command in the previous section, replace `--guard-build` with `--current-guard` and retain `--js-guard`. Legacy logs continue to correspond to the original Wasm.

The new diagnostic Wasm is c768b3f1d83e. Relative to the sound build, only startup.cpp and import-policy.cpp gained write-check compiler flags. The generated loader adds an executable region digest. The D3D8, D3D9 and DirectSound object files are byte-identical. Against an independent reproduction of the previous diagnostic build, 1,019 of 1,024 object files matched. The exceptions were the three backends above, the mixer and the rasterizer. The mixer and rasterizer had identical generated sources but different object files, so behavioral equivalence remains unproven.

First run `python3 tools/s8/rebuild_backends.py`, then run `python3 tools/s8/relink_current.py`. Step one independently compiles five modified objects. The rasterizer retains five outputs, three of which match the new version and two match the old version. Step two extracts the remaining 1,019 identical files from the original independently compiled object directory, relinks them with the five independently compiled results, and inserts write-checking. The original and instrumented Wasm, JS, symbol tables, and write-checking manifests are byte-for-byte identical. The original provenance directory must be preserved, and outputs are written to newly created directories: `current-guard/backend-check` and `current-guard/reproduced`.

The current_guard_trial entry in the [module report](../reports/module-closure.json) logs two startup instances during this round. Using a standalone Cosmic and headless Chrome instance, cold starts begin from an empty site, exit, retain the same site, and re-enter the map. Both runs successfully complete the sequence 8484 → 7575 → 8484 before normal termination. Summary data for 15 executable regions, parameter counts, main handling functions, and 14 parallel function symbols and slots for 337 exit interfaces have been cross-verified against the corresponding records from the previous version.

| Measured | Cold start | Same-origin warm start |
|---|---:|---:|
| Navigation to first animation frame | 30.72 s | 14.27 s |
| Character double-click to first map frame | 29.77 s | 16.42 s |
| Bounds check before writing to the property cache read destination | 0 | 492 |
| Full scans | 81 | 81 |
| Interface calls | 68,081,959 | 61,434,406 |
| AddDirtyRect calls | 28,020 | 28,320 |

The audit of DX_STUB, D9_STUB, RES_STUB and FX_STUB in three generated DirectX units and seven SDK units identified 444 explicit stub handlers. Neither run showed those names among the primary or parallel function bindings at exit. AddDirtyRect now uses the shared texture implementation. Interface counts cannot prove every call succeeded. The earlier stub failures remain on record. Counts are incomplete for handwritten stubs, indirect calls and binding changes during execution. Unexplained executable page writes, stale precompiled blocks and unmapped code versions still require verification. Strict acceptance is pending for both runs. The initial release performance budget excludes these individual diagnostic samples.

### Independent verification of Wasm writes

Run `python3 tools/s8/store_audit.py`. It verifies two check function indices from the symbol table, uses Emscripten's same toolchain LLVM objdump to decode the final Wasm without invoking the instrumentation-based instruction parsing logic. The [streaming checker](../tools/s8/store-audit.cpp) retains the first seven instructions, verifying local variable save and load before write, function index checks, address offsets, and write width. For bulk copy operations, it validates source address and length variables. For atomic compare-and-swap, it checks operand order. The module reports handler_trial.llvm_stores, recording tool and binary digests.

`node --test tools/s8/write-guard.test.mjs` also uses a half-open interval as reference, covering eight endpoints of four protection regions. Each endpoint undergoes nine starting positions, nine lengths, three offsets for write checks, and one copy check, totaling 2,592 test cases. Additional tests are performed on zero-length protected regions and address overflow rejections. This test employs a standalone module. Static analysis tracks instruction locations but cannot infer runtime execution counts, cannot detect JavaScript bypassing Wasm-initiated writes, nor can it verify the absence of race conditions between threads.

On commit `0767bcae7045`, LLVM 23.0.0git passed full disassembly and verification. A total of 12,940,964 writes were inspected, including 12,935,215 scalar, 1,208 atomic, 1,905 batch, and 2,636 SIMD operations. All four categories aligned with the instrumentation checklist.

### Shared audio buffer concurrency tests

Run `node --test tools/s8/audio-ring.test.mjs`. The test connects the actual Wasm audio output thread with web/audio.js and simulates an AudioWorklet invocation environment in Node.js. Read and write pointers start at 0xffffffc0. Production pauses after filling 2,048 frames, then requests an additional 128 frames upon consumption completion. This output is silent, the read pointer remains unchanged, and the gap counter increments once. During pause, byte-by-byte verification of the write pointer, activation flag, and entire sample buffer occurs. After resumption, at least 1,024 frames are waited before sequentially consuming 512 batches, each of 128 frames. Total frames processed: 67,584, with left and right channel samples verified sample-by-sample. The consumer drives consumption based on available data, with no measurement of actual sound card performance, browser scheduling latency, or real-time dropout rates.

### Handler entry counts

After verifying the sound and current-guard builds and object source records, execute [tools/s8/handler-build.sh](../tools/s8/handler-build.sh). Archive existing diagnostic output prior to proceeding. The standalone diagnostic build `0767bcae7045` expands preprocessing macros via the [instrumentation script](../tools/s8/handler_build.py), inserting 64-bit atomic counters into 15 units. Each target definition or fallback branch must locate exactly one instance. Reuse the remaining 1,009 objects, relink, and perform write-check, packaging, and linking audits. Append `--handler-audit` to the original diagnostic replay options. Generated source code, object files, and handler function indices are derived from the handler_trial summary or mapping in the [module list](../reports/module-closure.json).

This round reports 444 explicit placeholder definitions, 5 generic or hand-written functions, mouse enumeration, and two fallback branches for unimplemented imports. Additionally, 5 texture and sound function calls were cross-verified against actual interface dispatch counts, logging invocation and parameter grouping for two constrained platform interfaces. The exit report outputs only positive values and total slot counts. Console message ordering is tolerated during validation, but duplicate slots, out-of-bounds slots, missing end markers, and mismatched counter counts are rejected. Valid only for this pinned build and replay.

| Chrome map entry and exit on the isolated server | Cold start | Same-origin warm start |
|---|---:|---:|
| Total interface dispatches | 69,537,121 | 70,804,454 |
| Hits on the 451 stubs or fallbacks above | 0 | 0 |
| D3D8 and D3D9 each invoke AddDirtyRect. | 28,284 | 28,948 |
| DirectSound GetCurrentPosition | 38,197 | 36,113 |
| DirectSound Lock and Unlock each invoke their respective calls. | 11,204 | 10,307 |

Two instances observed a process snapshot request (flag low four bits set to 2) and 228 NetBIOS requests (command bytes 0x32 and 0x33 each occurring 113 times, 0x37 twice). The platform still returns "access denied" and "adapter unavailable". Counter validation only confirms entry function invocation counts and does not prove semantic equivalence of returned responses. Hand-written fallback implementations, concurrent timing, and other scenarios remain unverified. Full unimplemented_stub_hit_count is retained as empty.

### Diagnostic build measurements

Diagnosis build `35003fdc90cd` exits normally in Chrome across three iterations. Offline connection failure path logs 12,094,168 guest commands, 136 interfaces. Online usage isolates Cosmic copy with connection ports sequentially at 8484, 7576, 7575, 7576, 8484. After two switches, no NPC dialogue box residue is observed. Hovering continuously on three items, the last item displays a Double Axe prompt. After moving and switching to background then returning, the screen updates normally. First frame: 33.89 seconds, first map entry: 35.29 seconds. Total: 15,987,777,939 guest commands, 160 zone-wide scans, 337 binding records, summing to 123,586,260 calls. See [execution report](../reports/aot-coverage.json) under guard-offline and guard-play.

Third round of guard-warp achieved two successful warp transmissions with round-trip, one input prefix missing resulting in isolated guest chat text, not counted as a warp. Before normal exit, 127 scans and 100,781,945 interface calls were completed. At exit, 341 distinct interface main function entries were identified, including all 44 multi-candidate interfaces. After case-insensitive module name merging, corresponding symbols and optional parallel functions are detailed in exit_bindings. DirectSound's QueryInterface was replaced during generation with buffer_query_interface. The original candidate remains retained for verification. guard-warp captured IsDBCSLeadByte 21,058 times and GetKeyState 2 times. Main function signatures for the same interface across rounds remained identical. 194 interfaces have isolation branch tests, with coverage details documented in the contract field of each candidate. Snapshot rejections, lack of NetBIOS adapter, and similar behaviors still require contextual scenario evaluation.

Isolation testing also covers read/write of error codes, memory range boundaries, exit messages, and cursor counts. Exit bindings point to the project's find_window_ansi and load_image_icon. The former validates window hierarchy, class, and title matching against a simulated window, while the latter validates icon group length, image index, and instance parameters against synthesized resources. Default implementations in the SDK with identical names are not included in coverage. GetKeyboardLayout is fixed to en-US, and GetCurrentProcessId is fixed to 1. FreeEnvironmentStringsW only returns success, and SetHandleCount returns the input unchanged. Testing confirms the behavior of the current implementation, but no validation has been performed to ensure all call points can tolerate these constraints. Therefore, the count of unimplemented interface hits cannot be reported as zero.

### Isolated tests for frequently called interfaces

[Input Testing](../tools/s8/input.test.cpp) Extracts handler functions from actual implementation, verifying short press vs. repeated key presses, negative coordinates and subwindow handling, character repetition suppression, message filtering and dispatching, timer wraparound, and IME composition. Under default C region settings, it iterates through 65,536 wide character values. Extended region settings sample only a subset. Window, clock, thread, and host callback behaviors are provided by test, yet in-game validation of IME event delivery and focus switching remains required. Before re-generating tests, the generated/s6_user32_vcl.cpp from the sound build must be preserved.

The browser ring buffer can hold up to 255 events. Prior to the fix, consecutive 1,000 movements would cause key release and blur issues. The new `web/input.mjs` temporarily stores up to 256 events when the queue is full, merging only adjacent movements with identical button and modifier keys, and accumulating relative displacements. If the worker thread remains idle and the temporary buffer is full, the stored events are discarded and the key press is released upon blur, then restored when canvas focus is regained. In such extreme cases, operations may be lost. Running `node tools/s8/input-chrome.mjs` enables isolated Chrome canvas retesting, verified for focus, press, total displacement (999), release, and blur sequence. Pointer and keyboard events are synthetic inputs. Previous game sessions retain the script hash at the time of the session.

#### In-game retest of the updated input path

The [module report](../reports/module-closure.json) records input_trial for c3e49cb73bf2 on an independent Cosmic copy in headless Chrome. Only the host file web/input.mjs changed relative to sound_trial. The previous audit was saved as sound/return-link-audit.json before the new link audit. The first animation frame took 20.09 s and first map entry took 12.12 s. Both are single samples.

After entering the map, the input-burst test command sends 1,000 pointer movements, direction key presses, key releases, blur, and refocus on the canvas. The character does not exhibit continuous rightward movement. Then, the player opens the inventory, switches hovered items, completing CH1 → CH2 → CH1. On the first exit, an extra Enter key is pressed, triggering an account error prompt on the login screen. After dismissing the prompt, the player relogs as CH1, switches to background, returns, clicks the canvas, reopens the inventory, and finally exits normally via the login screen. Client port and server channel logs match. In-game queue peak measurements were not taken. Evidence of full queue behavior is based on isolated testing. System input method was not verified.

Exit records include 439 scans and 332,956,382 interface calls. No entries for unknown entry points or code mismatches causing downtime. Hit counts for placeholder implementations, unexplained code writes, expired precompiled blocks, and missing version mappings remain incomplete and pending verification.

The main module, guard, size, texture, and sound components have been verified against the current web/input.mjs and compressed files. When reusing an existing directory, running `python3 tools/s8/link_audit.py build-dir --refresh-input` retains the previous link-audit.json for historical replay. This command only permits changes to input scripts and corresponding structure approvals. Any differences in host or binary versions will halt the refresh. A new startup still validates the current script, reporting per-session verification of both new and old identities.

#### Network interfaces

The [network semantics tests](../tools/s8/network.test.cpp) exercise the actual Winsock entry points, shared socket logic and browser backend with scripted transport results, clocks and windows. They cover version negotiation, address conversion, login port mapping, channel restrictions, connection refusal, recreation after timeout, nonblocking events, partial writes, reads and peeks, disconnects and reference counting. The browser returns 10045 for getsockname. Check the effect on its callers. Both WSAStartup entries share one implementation.

The [thread tests](../tools/s8/network.test.mjs) run the actual transport and socket-worker in separate Node threads. A mock WebSocket checks shared buffers, connection isolation, backpressure, the 64 KiB boundary and data remaining before closure or error. See input_trial for real local connection observations.

In the [module report](../reports/module-closure.json), `observed.contract_coverage` maps 343 observed interfaces to 319 handlers. The 4,903,280,205 calls across builds serve only to attribute calls to handlers. Every interface has at least one branch test. Individual calls were not replayed. The earlier AddDirtyRect failure is a separate control. Aggregate counts cannot show that every version hit the stub. Limitations include rejected process snapshots, absent network adapters, a missing MIDI synthesizer and handlers that simply return success or do nothing.

`hle` lists 14 project source files under registration paths. Among 138 direct registrations, 100 match exit bindings, while 38 are unobserved. Out of 51 CRT and Automation aliases in the startup table, 30 have corresponding exit records, and 21 are unobserved. [Supplementary registration test](../tools/s8/registration.test.cpp) collectively covers the handling functions for the 38 direct registrations, including clipboard ownership, IME candidate window, audio format filtering, text output, and mutex handling. Some entry points share the same handling functions. Individual test scope is detailed in each record's `isolated`. Additionally, each of the 51 aliases is individually registered to the real SDK registry, with simulated targets used to validate name, function pointer, and calling convention passing—rejected for missing targets, empty functions, or unknown signatures. No stubs were created, and these aliases' actual resolution in-game or full target behavior were not verified. This statistic excludes the SDK's own complete registry and data import. Manual fallbacks still require item-by-item validation.

- [compat.test.cpp](../tools/s8/compat.test.cpp) Compares PCM output of full and segmented decoding using synthesized 1 kHz MP3, verifying frequency and amplitude, and checks MIDI, registry, module, and thread branches. No real audio device is connected.
- [factory.test.cpp](../tools/s8/factory.test.cpp) verifies D3D8/9 texture layers, DXT1 row span, vertex layout, display modes, and device capabilities, as well as COM, DirectInput, and DirectSound creation paths. Legacy texture placeholder calls must return the expected errors.
- [io.test.cpp](../tools/s8/io.test.cpp) performs native mapping and Wasm paginated reading on the same 65,547-byte temporary file, covering release, text and binary reading, event handling, virtual memory operations, and exit branches. Some system calls and scheduling are simulated by the test.
- [ui.test.cpp](../tools/s8/ui.test.cpp) verifies window creation rejection, size and visibility changes, parent window destruction, and dialog closure. Browser adapter strategies are tested on both ends. Exception dispatch uses a simulated stack.

- [gdi.test.cpp](../tools/s8/gdi.test.cpp) covers 17 GDI interfaces. It verifies device context, bitmap row alignment and release, font data, character width, baseline alignment, and clipping restoration using actual handling functions. The exit binding for TextOutA corresponds to `text_out_ansi<false>`. Character conversion simulates only ASCII. Glyph rendering records only position and parameters. System fonts and pixel effects remain unverified.
- sound.test.cpp connects the generated DirectSound functions to the actual mixer, using an offline clock to simulate COM objects, notification events, and memory. It covers creation, volume, format, cursor, lock, wraparound, notification, and stop. Restore only validates the return value when the backend has no lost state.
- The graphics.test.cpp file compares shared functions between two builds, testing surface locking, unlocking, pausing, state updates, rendering, and submission. COM tables, device, rasterization, and allocation callbacks are implemented using simulation. Additionally, a separate test is conducted for the fixed rectangle handling in the patched version, independently verified for correctness.
- system.test.cpp extracts the heap allocator and kernel interfaces from the browser build. It checks preservation of the original block on allocation failure, zero filling, coalescing freed blocks, file time conversion, per-second caching, clock polling and frame waits. The 25 handlers cover 27 interfaces because two CRT libraries share malloc and free. The test simulates clocks, TLS for two threads, handles and scheduling callbacks in 2 MiB of memory. GetLocalTime reads seconds from the calendar and milliseconds from the runtime timer. Synchronization across second boundaries remains unverified. Wait tests check arguments and return values without real thread contention.
- hot.test.cpp uses actual guest memory access functions and atomic operations to verify signed boundary conditions, 32-bit wraparound, compare-and-swap, rectangular aliasing, negative coordinates, string truncation, and overlapping copies. It tests only single-threaded scenarios and does not prove correctness of concurrent scheduling.
- Automation tests employ isolated allocation logging, verifying deep string copies, indirect references pointing to targets, self-references upper bounds, rounding, and overflow. Character encoding coverage includes all byte transitions for CP1252, 437, 850, and the default page, plus validation of euro symbols, replacement flags, and short buffer scenarios. Timing tests inject fixed clock values to validate precision during clock switching and repeated reads. Trigonometric function absolute error at one radian is bounded by the adjacent spacing of double-precision values near 1.
- COM uses a simulated registry and destructor callbacks to perform raw reference counting, delayed release queues, emptying, and view release. It validates acquiring new references before emptying, re-releasing, and repeated emptying. D3D8 tests verify repeated binding of the same texture, incorrect device, unbinding, sampler state transitions, draw failures and successes, and subsequent stream release. D9 calls are received by tests, without verification of device-specific destructors, actual pixel rendering, or correct thread contention.
- Execute `tools/s8/semantics.sh` followed by `python3 tools/s8/registration_matrix.py`, then run `python3 tools/s8/report.py`. Record the executable, JS, and Wasm hashes only when both ends return success. Update the local `passed.json` upon full matrix validation and unchanged input. During report generation, recompute the function body and local table identities extracted. Offline validation checks repository test inputs, matrix integrity, bindings, and template parameters. Missing local artifacts cannot be re-executed from hashes.

## Texture dirty rectangles and failures in the previous build

Among 1,030,000 calls to `IDirect3DTexture8::AddDirtyRect`, 13 launches accounted for 972,857 instances from reproduced regular candidates and diagnostic builds. Both legacy build-generated files bound the slot to `DX_STUB`, always returning `D3DERR_NOTAVAILABLE`. Sessions with hits failed validation according to `known_stubs.lower_bound`. Other placeholder implementations may still exist. Total counts remain unpopulated. The remaining two experiment builds lack equivalent object reproduction evidence, and their outcomes are not derivable.

Run `sh tools/s8/texture-build.sh` to build a texture repair version in a separate directory. D3D8 forwards notifications to the shared D3D9 backend. The absence of a rectangle indicates a full layer. Invalid pointers, empty rectangles, negative coordinates, and out-of-bounds are rejected. The current renderer caches and uploads per-layer, thus retains the most recent GPU data for all existing mip layers, invalidates decoded cache, and requests full-layer synchronization. This strategy may increase the upload volume for localized updates. Graphics tests simultaneously verify cache notification ordering and pixel correctness after nested lock release. The new behavior is not retrofitted into the two previous interface override results.

### Chrome replay of the patched build

New build `ab4781034ddf` uses `node tools/s7/serve.mjs --test --strict-aot --texture-build --image-pack --brotli --play --online --local-cosmic`. This build initializes only the S6Ui credential in a temporary database replica. Cosmic and MariaDB are shut down post-testing. Evidence is in [module-closure.json](../reports/module-closure.json) under `texture_trial`, including pre- and post-modification Wasm function body hashes, the script's identity, nine frame summaries, and three startup logs.

|Launch|First animation frame|First map entry|Result|
|---|---:|---:|---|
|login|20.17 s|No map entry|Login input failed, exited normally after cancellation|
|play|19.54 s|12.51 s|2→1: Return to login interface. Subsequent re-login with incomplete input. Close browser. Missing exit count.|
|return|19.43 s|12.24 s|1→2→1, returned to login and exited normally|

Slowly reduced keyboard input, selecting each channel sequentially and confirming. The server logs connection order matching the browser, with no lingering dialogs after channel switch. Item slot icons and tooltips for adjacent equipment change dynamically on hover. Exit records include 244 scans, 50,660 AddDirtyRect calls, and 89,781 surface locks and unlocks each. Interface count does not indicate successful returns per request. All three runs used fresh Chrome configurations. Startup and map entry still exceeded 10 seconds, so texture modifications cannot be credited with performance gains. T01–T12 conclusions from the old build do not transfer to this build.

## DirectSound write cursor

The legacy GetCurrentPosition adds 10 ms to the playback position and rounds down to the nearest complete sample frame. Lock reads an unupdated member when the FROMWRITECURSOR is specified. In a reference case with 48 kHz stereo, 16-bit, 4,096-byte ring, and playback position 2,048, the query returns 3,968. The legacy lock starts from 0. The fixed version directly reads the real-time cursor and computes the same forward offset using a 64-bit intermediate value. A 256-byte lock returns two segments of 128 bytes each. Additional tests show locking without query at 22,050 Hz, stream-based voice advancing after query, explicit offset, and full-ring coverage. Under combined flags, ring integrity takes precedence, preserving the original starting point. Actual game lock flags were not captured, so it cannot be attributed as a cause of the reported electronic audio issue.

Offline test with inverted left and right channel stereo signals and amplitude levels of 0.25 and 0.5. Modify the continuous 32-frame cross-ring tail, and separately verify cyclic flow, single-play behavior, and silence after stop. Select binary fractions that can be represented exactly. Absolute error must be less than 0.000001, significantly smaller than a 16-bit sample step. This threshold applies only to the non-resampled, non-attenuated synthetic input.

Run `sh tools/s8/sound-build.sh --full` to generate a version including both texture and cursor fixes. Use `--sound-build` to select this module. The standalone `--texture-build` retains the previous cursor behavior for conditional comparison and is not to be used as the final version.

### Three cold starts and same-origin restarts with the combined fixes

The regular build c3e49cb73bf2 uses the same Wasm and host script as input_trial. Each group employs a separate native database copy, Chrome configuration, and HTTPS source. The starting character is the level 200 Aran S6Ui from Ludibrium, logging into channel 1. Execute the following command: after entering the map, exit to the login screen via the system menu, then click Quit. Upon receiving S8_CACHE_COLD, input "reopen" in the console to reload the same-origin page, then perform a login, map entry, and exit again. Across three groups, six normal exits were recorded, totaling 687 executable region scans. Raw samples and recalculated median values for each phase are listed in the [performance report](../reports/performance.json) under corrected_pairs. The [offline verification](../tools/s8/corrected_pairs.py) cross-checks per group for build, host, transmission, caching, map entry, connection, and exit counts.

```sh
node tools/s7/serve.mjs --test --play --online --local-cosmic --strict-aot \
  --sound-build --image-pack --brotli --cache-pair
```

| Seconds | Three initial imports | Median | Three same-origin restarts | Median |
|---|---|---:|---|---:|
| Navigation to first frame | 19.854 / 20.332 / 20.362 | 20.332 | 10.173 / 8.460 / 8.824 | 8.824 |
| Navigation to recognizable artwork | 21.336 / 21.805 / 21.843 | 21.805 | 11.683 / 9.954 / 10.322 | 10.322 |
| Character double-click to first map frame | 14.481 / 13.756 / 14.261 | 14.261 | 9.916 / 9.077 / 10.209 | 9.916 |

Same-origin restart median times fell below 10 seconds, with only the second group meeting both metrics. First frame time is measured by visible pixel threshold. Recognizable patterns are listed separately. Each group transmits a single compressed Wasm, JS, and initialization package, sized at 64,151,762, 55,256, and 2,737,231 bytes respectively. Warm start hit 17 WZ entries, with network adaptation scripts still being requested. Resource preparation median time dropped from 7,911 to 120 milliseconds. Streaming download and compilation reduced from 1,504 to 1,060 milliseconds, with overlap observed. Skill and quest initialization medians decreased from 3.224 and 5.160 seconds to 2.067 and 3.523 seconds. Character state, map, and load conditions differ from historical baseline samples. No cross-version speedup ratios were computed. Four full counts remain pending validation.

### Chrome replay with the combined fixes

`c3e49cb73bf2` completed login, first map frame, item hover, 1→2→1, return to login, and normal exit on a new temporary server instance and fresh Chrome configuration. Run parameters: `node tools/s7/serve.mjs --test --strict-aot --sound-build --image-pack --brotli --play --online --local-cosmic`. Navigation to animation first frame took 20.20 seconds, recognizable pattern appeared at 21.70 seconds, double-clicking character to map took 12.82 seconds. Each test had a single cold start sample and failed to meet the 10-second target.

The [module report](../reports/module-closure.json) stores exit statistics, channel order on both sides, screenshot digests and raw AudioWorklet windows in `sound_trial`. The run recorded 211 scans, 164,795,221 imports, 49,774 texture notifications, 44,955 audio cursor queries and 12,859 calls each to lock and unlock sound buffers. The first 12 active windows totaled 576,000 frames with no clipping or underruns. No additional anomalous windows arrived. Automated output was muted. These results cannot establish audio quality across all scenes or what the user actually heard.

Compared to the texture version, after normalizing the build directory, the compilation command remains identical. Among the 14 generated C++ units, only s4_dsound.cpp differs. Out of 1,024 object files, only s4_dsound.cpp.o and s7_mixer.cpp.o are different. The mixer object contains an absolute path to the build directory. The directory path is not conclusively identified as the sole difference. Both versions were locked with their command and module hashes, and verified against imports, JS, and thread proxies. Despite normal exit, four complete evidence sets are still missing, preventing promotion to first-class candidate.

## Additional host boundary checks

`tools/s8/link_audit.py` verifies 59 function imports regarding namespace, name, parameters, return types, and shared memory limits, and checks the Emscripten thread proxy list. Both the main module and the three -Oz variants pass. Browser bridging involves images, input, caching, dialogs, and networking. Audited script identity is stored in `tools/s8/browser-host.sha256`. After script modifications, review the interface and proxy paths, confirm, update the list, and rerun the linking audit.

At startup the strict single-module server reads the reviewed scripts, fixes the response bytes for the session and verifies that the Brotli scripts decompress to the same bytes. The host-offline, resource-offline, pair-exe, pair-pack, movement-current and two recovery-current launches exited normally. Script identities in the logs matched the link audit. Along with the host imports, this rules out native calls into original x86 DLLs for those seven standard candidate runs. Earlier sessions and split builds lack equivalent evidence and remain blank. A structural check also covered the reviewed main module, translation unit list, scripts and host imports. The build excludes interp.cpp and thunks.cpp. The linker removed the untranslated fallback from cpu.cpp. Generated code reads fixed widths and compares instruction bytes. The Worker compiles the static main module served over HTTP, and pthreads instantiate that same module. The host exposes no interface for generating executable code from client x86 bytes. The zero counts for runtime x86 decoding, interpretation and JIT compilation follow from this structure. Recheck them after version changes.

Diagnostic build `35003fdc90cd` independently replayed six iterations. The module reported `diagnostic_link_audit` with full link audit, verifying standalone recompilation commands, symbol tables, instrumented Wasm, and host-side injections. Four iterations used the original JS. Two additional rounds validated write-before-check scripts, transformed code, and actual response hashes. Each `diagnostic_boundary` entry documented exclusion of x86 interpretation, runtime decoding, JIT, and native calls from the original DLL. When modifications were made to build variants, response scripts, instrumentation logs, or link audit, negative test cases required rejection of reused evidence. Each round still lacked four key metrics: unimplemented interface hits, uninterpreted code writes, expired compilation blocks, and version mismatches.

The compilation section of the module report records options and override order for 1,024 translation units. Across builds, all 343 observed interfaces have candidate sources and linked function families with matching names. Of these, 44 have multiple registration candidates. The movement-current run added 134 observations of CharNextA. The fourth guard-passive run completed 471 scans and exited normally. It recorded 319 calls to CharNextA during panel use, skill tooltip display and text editing, along with calls to CharPrevA. Exit bindings across four runs cover 343 interfaces. Family matching uses unqualified names and includes template specializations and overloads. Aliases, COM forwarding or matching names alone cannot establish the actual binding or correct interface behavior.

## Additional comparisons on December 13

The baseline is located at [performance.json](../reports/performance.json) under the baseline section. Execute `python3 tools/s8/baseline.py` to verify the local EXE, 17 WZ files, server JAR, and key source code. This validation is intended solely for reproducible experiments. Custom WZ files are not included in the reference results. Standard S7 entry points remain compatible with regular input. Browser interaction tests use temporary configurations and local HTTPS, with automatically injected /fixture/*.wz files simulating file selection. These do not count toward site distribution bytes.

The main module `cff1fb83800f` employs a strict build excluding `interp.cpp` and `thunks.cpp`, retaining 136,046 function indices. Runtime statistics include 117,467 entry points, 335,787 return points, and 15 executable regions. The release session terminates normally, completing 820 scans with 78,341 distinct address dispatches. Total import counts sum to 616,472,944, matching the exit summary. Two snapshot interfaces return access denied, and Netbios reports 428 NRC_BRIDGE responses—behavior indicative of constrained platform conditions. Per-interface candidate registration and counts are detailed in [module list](../reports/module-closure.json). Identical registrations cannot individually validate final binding or semantic equivalence. Usage is marked per-scene with the most recent cumulative checkpoint prior to screenshot capture. Missing values remain null.

On the same ARM64 Mac, 800×600 resolution, within the same isolation suite, character job 522, level 200, channel 2, map 220010300, compare XP and browser. Execute `node tools/run-xp-reference.mjs --s8 --s6 --online --system32-test --local-cosmic`, sampling D3D submission count every 10 ms. XP takes 38.798 seconds from command execution to first submission. At 7.765 seconds post-character selection, the screenshot remains black, while at 8.621 seconds, the map is visible. The browser reaches the first frame at 22.348 seconds, with recognizable patterns at 23.818 seconds, and map visibility at 16.918 seconds post-character selection. Start times differ. The browser exhibits a significantly slower initial map entry. XP maintains ~56.62 FPS after 30 seconds of inactivity. The browser, excluding the first cross-load window, achieves 172.95, 173.86, and 175.32 FPS—consistent with submission rates. Dynamic monster states, camera positions, and sampling mechanisms remain inconsistent.

### Initial release performance budget

The [performance check](../tools/s8/performance_gate.py) recomputes medians, peak sampled RSS and the highest P95 across three consecutive dual-boss windows from five launches of release, resume-current and warm-current. It checks XP screenshot intervals, time to resume submission and idle submission rates. Exceeding a budget blocks release. This evidence covers the historical candidate starting with cff1fb83800f. Full performance verification of the patched builds is still pending.

The following local regression limits allow about 1 to 3 seconds above the medians for three first imports and two same-origin relaunches. The optimization targets remain below 10 seconds each for the first frame and map entry. These limits apply only to local HTTPS, headless Chrome and the reference inputs. They do not predict performance on public networks or other devices.

| Metric | First import | Same-origin restart | Initial / restart budget |
|---|---:|---:|---:|
| Navigation to first animation frame | 22.35 s | 10.58 s | 24 / 12 s |
| Navigation to recognizable artwork | 23.82 s | 12.08 s | Record observed values |
| Character double-click to first map frame | 15.04 s | 10.56 s | 18 / 12 s |

Same-origin restarts hit the cache for all 17 WZ files. The three loads transferred just one copy each of Wasm, JS and the initialization package. Initial transfer sizes were 64,116,507 bytes, 55,256 bytes and 2,737,231 bytes respectively. The uncompressed main module was 451,037,216 bytes. Potential duplicate function bodies accounted for 963,844 bytes. The link log recorded 4,769 discarded sections. No entry was removed solely because a trace missed it. Sampling the browser process tree every two seconds gave a peak of 2,791,200 KiB for warm-current. The 3.5 GiB budget allows for sampling variation. Shared pages can be counted more than once. The page timer runs every 50 ms and measures main thread responsiveness only. End-to-end input latency requires a separate measurement.

After summoning two bosses in Ludibrium, the submission rates across three consecutive 10-second windows were 138.49, 141.17, and 139.54 FPS. P95 latency values were 12.66, 12.34, and 12.59 milliseconds, all below the 16.67-millisecond target. A total of 29 frames exceeded the 16.67-millisecond threshold, with a peak latency of 42.56 milliseconds. The maximum transition times for teleportation and summoning were 2,103.59 and 438.55 milliseconds, respectively. Screenshots confirm only co-occurring frames at capture time. Upon impact, the camera shifts. This does not guarantee that every frame achieves 60 or 120 FPS.

### Loading phases

The loading_comparison in the [performance report](../reports/performance.json) correlates raw timestamps round-by-round. The table below shows median values in milliseconds for each phase. The heartbeat column records the longest 50-millisecond timer interval observed during navigation to the first map frame and should not be interpreted as input latency. RSS is the peak sampled value from the browser process tree, in MiB, and may include duplicate counting of shared pages. Reopening and first import share a single process tree sample.

| Approach | Count | Download and compilation | Instantiation | Instantiation to runtime and thread pool readiness | OPFS ready | Guest entry to first frame | Longest heartbeat interval | RSS |
|---|---:|---:|---:|---:|---:|---:|---:|---:|
| Brotli streaming, first run | 3 | 2135 | 112 | 48 | 8882 | 12694 | 397 | 2726 |
| Brotli streaming, restart | 2 | 919 | 26 | 22 | 143 | 9526 | 81 | 2726 |
| Buffered Brotli | 1 | 1907 | 59 | 23 | 8312 | 12623 | 275 | 2071 |
| Uncompressed streaming | 1 | 3258 | 93 | 65 | 9059 | 13192 | 310 | 2083 |
| Three modules with -Oz | 1 | 1596 | 101 | 48 | 7567 | 12585 | 246 | 2253 |
| Deferred module | 1 | 1647 | 143 | 56 | 7925 | 12766 | 233 | 2345 |

Resource preparation and Wasm loading run in parallel. Their clocks start at game_Loading and startWasm respectively. Do not add the column values. On all three initial imports, resource preparation took longer than thread pool startup. Both restarts waited for the thread pool to become ready. The absence of server transfers on restart confirms response cache reuse. It cannot show whether Chrome reused cached machine code. Keep streaming for now. Prioritize reducing resource copies and guest initialization on cold start and shortening the wait for thread pool readiness on warm start.

### Linked binary sizes

`python3 tools/s8/link_trial.py` uses the same batch of strict objects to independently link and save the mapping table, then restores the regular S7 build. Normal linking takes 2.82 seconds and reproduces the full hash of the first map frame candidate. When dead code elimination is disabled, the references originally removed from cpu.cpp are missing interp_call and recomp_run_thunk, resulting in failed linking. Only in the two volume comparisons are implementations of these symbols provided with guaranteed termination, without integration into the browser or release target.

| Comparison | Link time in seconds | Wasm bytes | Defined functions | Exports |
|---|---:|---:|---:|---:|
| Section garbage collection enabled, abort implementation added | 2.89 | 451,037,216 | 135,987 | 48 |
| Section garbage collection disabled, abort implementation added | 2.89 | 451,761,000 | 139,210 | 48 |

After enabling elimination, the two Wasm binaries exhibit byte-for-byte identity with no additional implementation. Both sets share identical export names and categories, reducing 3,223 functions and 723,784 bytes, accounting for approximately 0.16% of the file. The symbol map is aggregated by function ownership, with the largest generated object originating from the 0067 section, containing 16,193,302 bytes of code. See performance report [link_trial]. Link time excludes object compilation, report generation, and compression. Subsequently, a control run preserving the disabled implementation is performed in an isolated environment, as detailed in the following quick character selection comparison.

### Decisions on five proposals

| Approach | First animation frame / map entry | Trade-off |
|---|---:|---|
| Brotli streaming compilation | 22.35 / 15.04 s | Retain as local candidate. First import takes three passes, with download and compile overlapping, totaling 1.56 to 2.29 seconds. |
| Compile after buffering Brotli | 21.24 / 14.58 s | One round: download time 1.605 seconds, compile time 1.907 seconds. Full decompression buffer must be retained. No evidence of improved performance. |
| Uncompressed streaming | 22.59 / 13.97 s | One round: revert to client when br is not accepted. Download and compile total: 3.26 seconds. |
| Three modules with -Oz | 20.43 / 14.64 s | One round: 448,070,242 bytes, compressed to 63,429,344 bytes. Incremental build (including packaging and recovery) took 58.29 seconds, non-full build. Default enablement postponed. |
| Deferred module | 20.95 / 13.86 s | One round: Wasm and door function compression combined totals 62,342,585 bytes, with additional 1,724,222 bytes required for submodules. Deferred from default enablement. |

Each row uses the local initialization package. It eliminates the requirement for browser users to provide an EXE, while still reconstructing equivalent files for image loading, self-reading, and instruction validation. Package size: 8,410,336 bytes. Original EXE path is retained. Local distribution license is not confirmed. Distribution is not permitted.

### Original EXE and initialization package comparison

Same strict build and browser script, executed in two independent fresh Chrome configurations, using the same test server instance, S6Ui character, job 2112, level 200, map 220010300, spawn point 1. The local interaction commands from above are performed, with `--image-pack` removed in pair-exe and retained in pair-pack. Both sessions log into channel 2, switch to channel 1, then back to channel 2, exit the character, and re-login within the same game process, followed by normal logout. After both migrations, no residual dialog boxes remain. performance.json is inspected for image_comparison and the two runs.

| Path | OPFS imports / hits | First frame | Recognizable artwork | First map entry |
|---|---:|---:|---:|---:|
| Original EXE | 18 / 0 | 22.97 s | 24.45 s | 14.16 s |
| Initialization package | 17 / 0 | 19.21 s | 20.70 s | 13.28 s |

Two groups each run one round. Performance gains cannot be concluded from this alone. The original EXE is 8,503,296 bytes. The initialization package only requests data packets and the same batch of WZ, without EXE routing. Byte-by-byte reconstruction includes headers, section gaps, and file tails. Import tables and address tables have been individually verified. The reference file contains no base relocation directory. Both Worker groups share identical entry points, WinMain, resource initialization, display modes, and seven connection sequences. In the asynchronous progress log, nmcogame.dll notifications differ in order from PE entry sequence. Thus, the original reception sequence is retained. The DLL compares only by name, base address, and count, and does not claim full DLL sequence equivalence.

Generate a lazy prototype using `python3 tools/s8/split.py --lazy`, and enable `--lazy-split` at startup. Dispatch sampling from release and plain-current selects zones 007e, 0093, and 0095, relocating 542 functions. Early calls wait for table entries matched by type, holding validated data. During animation, prefetch takes 38.96 ms. Map transition waits 0.01 ms. Installation takes 7.08 ms. Diagnostics terminating on three non-black frames cancel pending prefetches—actual installation must be validated via interactive testing. Synthetic test cases for early calls and gate function exceptions are separately generated. Post-automation, manual page prefetch conditions are completed, retaining early baseline `trial_sources` and final `baseline.sources`. Differences in `worker.js`, `page.js`, and `startup.mjs` exist between the two baselines. Grouping times are distinguished by Wasm hash and load options, and cannot be used to assert that page scripts are byte-for-byte identical across rounds.

### Static control transfer sites and runtime traces

[Entry Mapping](../tools/s8/entry_matrix.py) Recompute entry points from S8 actual build commands, translated source code, and included snippets, then independently traverse the S6 source code collection. First run S6 entry audit to generate `tools/bin/s6/entry-audit.json`. After the S8 build directory is ready, execute `python3 tools/s8/report.py`. Module-level details are available in the [Module Report](../reports/module-closure.json) under `code_versions.transfers`.

| Source | Generated sites | Distinct by type and source address |
|---|---:|---:|
| Indirect calls | 31,485 | 28,308 |
| Indirect jumps | 890 | 775 |
| Exception recovery | 7 | 6 |

S6 generates 30,861 locations, S8 generates 32,382 locations. 147 instruction merges are positioned by the offset of the last instruction. 7 exception recoveries are listed individually based on recovery point. The de-duplicated source sets of 29,089 sources and 100,644 direct target sets are identical between both versions. The frequency of source occurrences does not provide actual target or execution counts. 5,425 static unmodeled locations remain in the full source code, and reachability of each location has not been proven.

All 12 historical stop targets from S6 are present in the S8 fingerprint table. No missing return addresses are detected. 117 direct targets without global entry points are identical to those in S6. S6 additionally has 2,259 virtual table candidates and 7,626 callback candidates lacking global entry points, potentially overlapping. No identified jump table is missing global targets. Hypothesized addresses are not included in the compilation list.

Each scene in the [Execution Report](../reports/aot-coverage.json) retains `candidate_sessions` and `candidate_summary`, aggregating failures, missing tests, and stop positions per full round startup. Multiple scenes may be associated with the same round, and scene-level metrics must not be aggregated across scenes or attributed to a specific frame. Stop records from early builds remain within their respective runs.

### Test coverage for manual replacements

The [module report](../reports/module-closure.json) lists 18 manual replacements and platform limitations under `hle.substitutions`. Each record identifies the entry point, source, scenario, category, behavior, test path and coverage. The report checker cross-checks test files against the execution matrix. This covers identified branches only. Missing cases and behavioral differences in actual gameplay still need review.

- The [WZ tests](../tools/s8/wz.test.cpp) exercise the browser path using simulated storage, allocation and guest calls. They cover the ten initialization steps for quests, the Monster Book, skills and crafting, incorrect callers and receivers, quest context restoration, on-demand pet loading and repeated lookups. Property cache tests cover keys, text, four numeric types, unmapping, string allocation failures, truncation and checksum errors.
- [Compatibility branch testing](../tools/s8/substitution.test.cpp) Uses a build-locked subset of zlib to output 600 bytes in two chunks with checksum validation, verifying message release on corrupted streams. Player prompts check for clock wraparound, expiration, text and layout changes, and anchor references. RenderFlash checks eight combinations of disabled flags and two pointers. Legacy exception entry checks addresses, ten leading bytes, and platform-different image strategies. No test conducted for exception return when media is missing on XP.
- [Exception testing](../tools/s8/throw.test.cpp) uses actual entry points and simulated dispatch to verify object selection during re-throw in nested catches, re-throw without catch, invalid addresses, and re-throw during expansion. Full cross-module stack unwinding remains unverified.
- The [channel switch test](../tools/s7/channel-release.test.cpp) confirms that a pending left mouse button release is consumed only once. A dialog or a new button press clears the previous state.

### Canvas replacements and translated functions

[Canvas test](../tools/s8/canvas.test.cpp) extracts seven generated functions from the pinned `boot_1010.cpp`. It adjusts the instruction ranges of two adjacent routines in Canvas.dll by 0x10100000 base offset to absolute addresses, and verifies each instruction byte during execution. Deterministic color and transparency lookup tables are applied at both ends, without loading actual visuals.

Per tier, performs 65,536 single-pixel comparisons, iterating over all 16-bit target pixel values, pairing each with a source value and an alpha transparency. Compares general-purpose registers, return address, carry, overflow, zero, sign, parity flags, stack scratch space, instruction count, and final execution address. Excludes fast-path when measuring progress boundaries or code byte changes.

Test 63 combinations of three operations, three widths, and seven transparency levels. Compare the entire buffer including inter-line padding and end-of-line guard bytes, returned stack parameters, general-purpose registers, and the aforementioned flags. Retain fallback if source-target overlap or differing rows to be padded. This comparison does not cover schedule interleaving, all color combinations, or in-game frame consistency.

### First calls and concurrent installation of deferred modules

[Transmission validation](../tools/s8/performance_gate.py) verifies the Wasm file, byte count, and compression method of release, size-current, and late-current responses against the actual server return, one by one. Repeated requests cause validation failures. The delayed version transmits the main module and gate function before the first frame, totaling 62,342,585 bytes, reducing the single-module load by 1,773,922 bytes. Including submodules, the total is 64,066,807 bytes, a reduction of only 49,700 bytes. All three values refer solely to the Wasm response body.

Running `node --test tools/s8/field-workers.test.mjs` with local `gate.wasm`, `field.wasm`, and the actual installation script. Two Node Workers share Wasm memory and download buffers, entering the door function before page prefetch triggers. The normal path downloads once. Each independent function table updates 542 slots, with parameters counted and previous slot values verified per entry. Negative cases flip the last byte of the memory copy. Both initial load and one retry are rejected, and both tables retain all original entry points. Network responses are provided by test. The parent module uses simulated imports, and installation notifications actively throw labeled Wasm exceptions to avoid executing game code. When no local files are generated, all five test cases show "skipped".

The other three initial response groups simulate expired versions, truncation, and HTTP 503. Before the second request, it verifies that the shared buffer is still empty and unready, then uses reload to obtain the correct module. Two pre-invoked Workers share a single retry, perform byte-by-byte comparison of the published content, and confirm that all 542 slots for each are fully installed.

Run `PYTHONPATH=tools/s8 python3 -m unittest test_defer`. Load a small synthetic submodule via the project-generated gate function, write it to shared memory, then trigger a callback to the parent. Validate return values, exception tags, and payloads for the first load and subsequent direct calls. Only one installation occurs across four calls. This test is limited to synthetic modules. In-game validation results are shown in the following quick character selection comparison.

### Cross-module C++ exception regression

Run `sh tools/s8/deferred-exception.sh`. Emscripten compiles the parent module with `-pthread -fwasm-exceptions`, and uses the split tool-generated gate functions to override the real function pointer slots. On first call, install a small Wasm sub-module. The sub-module invokes the parent module and throws a C++ exception with an integer payload, which is caught by the parent module by type. Subsequent calls directly dispatch through the same slot, alternating validation of return values, recovery after consecutive exceptions, and the number of destructor invocations for two nested local objects, as well as the number of installations.

On the local Node, O0, O2, and Oz each complete six calls, with three throws, twelve destructors, and one installation per tier. This validates the cross-module stack expansion mechanism, but does not cover specific exception paths in browser-based games.

### Character selection before the deferred module is ready

Use Chrome on this machine, an isolated Cosmic instance, character S6Ui, channel 1 and Ludibrium. Start with the command below, log in and double-click the character. After entering the map, return to login and close the client. Delay the field.wasm response only on the test server. Release it three seconds after the channel connection timing event. Release on the 120-second timeout does not count as a pass. See the [driver](../tools/s8/late-selection.mjs) and late_selection in the [performance record](../reports/performance.json).

```sh
node --import ./tools/s8/late-selection.mjs tools/s7/serve.mjs \
  --test --play --online --local-cosmic --strict-aot --image-pack --brotli --lazy-split
```

Chrome begins prefetching during animation. The test server retains a response time of 42.45 seconds, including manual login operations. After double-clicking a character, a 120 ms connection to the channel is established. The first call latency is 2,429.03 ms, installation takes 7.50 ms, and character selection to first map frame takes 15,914.4 ms. The maximum interval between the two submission windows is 2,493.05 ms and 12,089.42 ms, respectively. For the 50 ms heartbeat, 319 samples were observed, with a P95 of 51.52 ms. Game visuals may freeze during active heartbeat, so heartbeat cannot be used to measure input latency. Exit code 0, with 170 scan records logged.

The legacy version with no latency versus late-current shows a first call wait of 0.01 ms, increasing to 7.08 ms upon installation, and 13,857.3 ms from character selection to first map frame. Map and character state transitions are not strictly synchronized, so the full difference cannot be attributed to network latency. The first call wait directly confirms blocking during download, and splitting is therefore not assumed enabled. This experiment did not utilize the new write diagnosis, nor did it account for initial performance budget.

### Deferred module prefetch on the manual launch page

The [Chrome driver](../tools/s8/manual-split.mjs) uses an isolated profile, the manual page's file picker and its start button. Run Cosmic and a database copy locally. The page URL omits test. Each run imports 17 WZ files and the initialization package with an empty cache. The offline attempt ended before displaying a frame and did not prefetch. The online test contacted only the local login server and submitted no account information. See `manual_split` in the [performance report](../reports/performance.json).

| Test | Navigation to first frame | Navigation to recognizable artwork | Deferred module |
|---|---:|---:|---|
| Normal | 17.98 s | 19.41 s | One request, 45.08 ms |
| First request failed | 16.61 s | 18.11 s | Second succeeded, 40.84 ms total |
| Invalid content of the same length | 16.50 s | 17.99 s | Version check rejected both responses after the last byte changed |

Each condition is tested once. Injected faults affect only the response of `/field.wasm` and leave disk files unchanged. The driver actively closes Chrome after detecting a pattern and recording prefetch results. The outer test server reports `Chrome exited`. These three rounds only validate prefetch behavior and cannot be used to determine entry into map, sub-module installation, or normal exit. Before running the following command, start an isolated local Cosmic instance to ensure the database and game port listen only to loopback addresses. Use `manual_split.collect()` to verify the three local records.

```sh
for mode in normal retry mismatch; do
    S8_FIELD_TEST="$mode" S7_CHROME="$PWD/tools/s8/manual-split.mjs" node tools/s7/serve.mjs \
        --strict-aot --image-pack --lazy-split --brotli --test --online --local-cosmic
done
PYTHONPATH=tools/s8 python3 -c 'import manual_split; manual_split.collect()'
```

Disconnection test uses buffer-current. After entering the map, locally disable the isolation. On reconnecting to 8484, receive error 10061, showing "connection failed" prompt. Automatically confirmed and exits with code 0. 103 scans recorded. Original session reconnection after service recovery not verified.

### Replay on the new build

After initiating a local interactive session, execute `release-stages 0 51`. This command uses release-server.log and release-stages/ and is separated from historical continuous/ data. When encountering S8_STAGE_INCOMPLETE, first set the isolated stage's stage.txt to reset-position, then perform a double-click test on the NPC at the current camera view, and proceed to the unconfirmed stage(s). Prior to input, attempt up to three times. Reject reusing old logs and overwrite existing screenshots. No confirmation was received before stages 33 and 46, so three separate launches were initiated to complete 0–32, 33–45, and 46–51 respectively. Manual repositioning was performed after stage 48. The server-side records for job advancement at stage 52 are complete and include all screenshots, though the first two runs lacked normal exit statistics. Freeze monitoring logs into release-stages/observed.log, preserve the prefix prior to this round in release/observed.log, and record the cutoff time in release-stages/interval.json under skills_end.

The release record for [step-by-step evidence](../reports/s8-skills.json) includes 205 matched requests, 70 unmatched requests, and 116 pending triggers. Previous standalone regression tests from different builds are not included in this round's results. Phase 45 shows captured COM exceptions. Corresponding skill effects still require verification. Output is silent. Audio monitoring exhibits clipping, preventing subjective audio quality assessment. The release session separately logs mobile and ladder, equipment inventory, pickup attack, adjacent map transitions, background recovery, bidirectional channel migration, and logout/relogin. No dialog remnants were observed after two channel switches in this round.

### Previous build comparison and retest procedure

Follow the [S7 Build Guidelines](../platforms/wasm/README.md) to prepare pinned input and translation shards. Install the Brotli command-line tool. Execute the following commands from the repository root. A regular strict build shares S7's object cache and must be executed sequentially, with normal build options restored upon exit. Do not overwrite the historical replay workspace with existing modules. When S7 build artifacts already exist, perform the texture-build.sh and sound-build.sh fixes in their respective isolated directories for direct comparison.

```sh
tools/s8/build.sh
sh tools/s8/texture-build.sh
sh tools/s8/sound-build.sh
tools/s8/semantics.sh
python3 tools/s8/registration_matrix.py
node --test tools/s7/*.test.mjs tools/s8/*.test.mjs
python3 -m unittest discover -s tools/s8
c++ -std=c++20 -Wall -Wextra -Werror tools/s8/channels.test.cpp -o tools/bin/s8/channel-test
tools/bin/s8/channel-test
node tools/s7/serve.mjs --test --strict-aot --image-pack --brotli
node tools/s7/serve.mjs --test --strict-aot --image-pack --brotli --online --local-cosmic
```

First command-line browser validation for offline error handling. Second, run Cosmic locally with automatic checks against reference WZ, Worker, audio, GPU, and network. Terminate after three non-black frames. Add `--play` to enter interactive mode. Import WZ in compatible format during runtime, without verifying each file's reference hash. Use a fresh Chrome profile on first import. Use `reopen` to reopen in the same origin, verifying OPFS hits, actual HTTP transfers, and attribute caching.

The control group omits `--image-pack` or `--brotli`, or adds `--buffered`. For volume testing, first run `tools/s8/build.sh --size-build`, then enable `--size-build` at startup. For splitting tests, execute `python3 tools/s8/split.py` followed by `--split`. These artifacts are used only on the local machine. The initialization package is extracted from the locked PE and rebuilt into an equivalent memory file, retaining read-only access and validation. No distribution license is currently available.

## Approach and data

- The [performance report](../reports/performance.json) distinguishes builds by Wasm hash. A cold import reads about 2 GB of local WZ files. Diagnostic mode runs an extra Worker pass. Streaming download and compilation overlap, so do not add their combined duration to the asset import time.
- The initial strict build is 451,033,318 bytes, compressed to 64,110,861 bytes with Brotli. Compression negotiation and streaming compilation are retained. Compression does not reduce Wasm linear memory capacity. The three shards, using `-Oz`, reduce to 448,066,344 bytes overall. No long-frame comparison under identical scenarios is available. Fallback not enabled by default.
- Split 4,909 functions in prototype transfer, isolating 19,491,309 bytes into independent modules. The main module and worker thread each install entry table entries, with both modules compiled in parallel prior to startup. Three non-black frames have been reached. Subsequently, 542 functions were identified through screening of first-screen and map-transition call records. Additional testing included rapid job selection and cross-module exception handling.
- Two early rounds of first import to animation first frame median: 19.56 seconds, to first map frame: 13.02 seconds. With heap statistics enabled, same-origin warm start (two instances) median: 10.59 seconds. warm-in-map occurred once at 12.46 seconds. Neither met the 10-second target. v64 first connection idle timeout: after process restart, from command return to first D3D submission: 22.34 seconds. The start and end points differ between cases, so acceleration ratio cannot be computed.
- The previous version strictly pinned build `1d975e957e94` was imported three times, with two identical restarts. Navigation to the median animation first frame took 21.26 and 10.97 seconds, respectively. To recognizable patterns took 22.75 and 12.47 seconds. Double-clicking a character to the first map frame took 14.18 and 10.39 seconds. The quest cache achieved 379,075 hits and 52 misses during the second identical restart. The first network record contained only JS, Wasm, and initialization packages. During the identical restart, 17 WZ files were hit, with no additional transmissions of these three components observed. The continuous browser process tree was sampled every two seconds, totaling 707 samples, with a peak RSS of 2,903,840 KiB. Sampling began at startup. Shared memory may have been double-counted.
- The three windows following the summoning of the both bosses in Ludibrium report 120.97, 119.56, and 125.72 FPS, with P95 frame times of 15.23, 14.28, and 13.40 milliseconds respectively. 81 frames exceed 16.67 milliseconds. These values represent GPU submission rates. Screenshots only confirm co-sampling at the time of capture. Impact effects alter the field of view. An additional frame of 610.52 milliseconds occurs during the summoning process and is not included in these three windows. Full comparison data for v64 under identical conditions is currently unavailable. No first-frame performance guarantee is provided.

## Execution and regression criteria

The [execution record](../reports/aot-coverage.json) and [module inventory](../reports/module-closure.json) start from the [S6 entry point audit](../reports/s6-entry-coverage.md). Each checkpoint requires a strict build identifier and actual execution counts. Compare executable regions every hundred million instructions and at normal exit. Retain per-instruction verification. Scans cannot exclude writes reverted between checks. Distinct dispatch entries do not measure full instruction coverage. Null values indicate missing evidence and must never be counted as zero. See the combined diagnostic records below for the current audit scope and limitations.

| Scope | Measured and pending |
|---|---|
| T01–T02 | Reached login, character selection, map entry. Performed three cold starts and two warm starts on the same build. |
| T03–T06 | We observed movement, jumping, ladder climbing, job NPCs, equipment, inventory and hits taken. The server received attack, pickup and west00 requests. A potion appeared in the Use tab and the saved map changed from 220010300 to 220010200. Damage, item consumption, visuals and audio still need verification. |
| T07–T08 | Two-directional channel migration has been observed. After the most recent migration from channel 2 back to channel 1, no residual dialog box remains. The player returns to login and exits normally. Both rounds of reopening the same origin confirmed job 2112 and 522, level 200, map 220010300. Following the second round, the player returns to the login interface and exits normally. |
| T09–T11 | Offline, corrupted package, version mismatch, stale cache, and backend recovery tested. After online shutdown and reconnect, error 10061 (connection error) is returned. Exit code is 0. Missing file recovery has been retested. Service recovery verified with re-opening via same-origin cache and multiple map transitions. Pending validation of continuous audio post-backend recovery. |
| T12 | [Per-case records](../reports/s8-skills.json) link server requests and screenshot hashes by job stage. The previous build completed all 52 stages of 13 paths in one process. Of 391 cases, 162 matched requests, 113 lacked matches and 116 needed additional trigger evidence. The earlier batched results were 190, 85 and 116 respectively. Requests establish only that the server received them. Targets, costs, state, passive triggers, sound and visuals still need verification. |

Use `tools/s8/fixture.py` exclusively in an isolated S6 test server instance to spawn test NPCs. Pre-generate S6 skill use cases and key mappings. Execute `python3 tools/s8/replay.py` to export grouped inputs. Write isolated server console logs to `tools/bin/s8/candidate-server.log` and browser interaction logs to `tools/bin/s8/continuous.log`. Use S6Ui, Channel 2, Map 220010300, start character selection monitoring, and ensure test NPC 9000041 is positioned at canvas coordinates (451, 355). Under strict mode, local Cosmic, and online interaction test terminal, input `stages 0 51`. This command sequentially populates `stage.txt`, double-click the NPC, verify new job and key mapping logs, then execute inputs and capture screenshots. Run only in a new log and screenshot directory to avoid mixing old stage records. Logs are retained only locally. In this round, validate control key restoration only after continuous replay. Future versions will clear state before each stage, requiring full re-execution. Write the continuous log's SHA-256, start and end line numbers of the dual-boss window (1-based, inclusive of both ends), and skill request cutoff time (exclusive) to `tools/bin/s8/continuous/interval.json` under fields `log_sha256`, `first_line`, `last_line`, and `skills_end` (HH:MM:SS.sss), respectively. Use `python3 tools/s8/observations.py` and `python3 tools/s8/report.py` with the current experiment's directory structure to aggregate results.

Previous consecutive replays have intermittently failed at three distinct stages. Stage indices begin at 0.

1. Phase 24: Sound_DX8 throws out-of-memory error due to missing MSVCRT `_CxxThrowException` binding. After adding the binding, retesting reveals exception at `1085c3e0` in the DirectSound Play path, followed by absence of `__CxxFrameHandler` at `1085ea4c`. Both have been integrated into the existing exception dispatching mechanism. In the prior version, continuous replay at Phase 24 encountered COM errors and continued execution. At Phase 29, 124 idle channels were actually recycled. These validate exception recovery and channel reuse. The specific error code initially reported is unrecorded, preventing confirmation of a common root cause.
2. Phase 34: After switching to 411, an unclassified Wasm exception was received. The previous version passed continuous replay through this phase, and the prior exception lacked sufficient information for isolated attribution.
3. Phase 50, Gr2D at `108079a5` invoked address zero via vtable. At this time, the largest free block is approximately 117 MB. The latest replay passed. However, object lifecycle tracking is still required. Address zero must not be considered a valid entry point.

The previous version of continuous replay did not restart. It returned to the login screen before reopening the page. All specified scenarios must pass on the same candidate build, and all strict metric requirements must be empirically validated before marking S8 as complete.

## Single-skill retest

First archive monitoring data from the continuous replay in `continuous/observed.log`. Run `python3 tools/s8/retry.py` and `python3 tools/s8/fixture.py` on the same isolated server. Keep server logs in `retry-server.log` and browser logs in `retry.log` or `retry2.log`. At the original test location, run `probes 0 112` with both endpoints included. Before each key press the script changes jobs, equips a weapon, restores HP and MP, clears buffs and checks the job, weapon and new key binding logs. After the key press, take a screenshot and double-click the test NPC again to record state. If the skill moves the character, click the NPC at its actual position to complete the record. Write `reset-position` to the isolated server's stage.txt and click the NPC to return to spawn point 1.

Archive the service-side and monitoring logs as `retry/server.log` and `retry/observed.log`, then execute `python3 tools/s8/probe_report.py`. Match only requests with the same character, corresponding skill ID, and within the same snapshot time window. Net consumption includes damage taken and auto-healing and should not be treated as direct skill cost. For Recoil Shot and Combat Step, due to positional displacement causing post-snapshot delay, consumption fields remain blank. Cross-midnight cases require separate file handling. Dungeon scripts must not be migrated to the live server.

The [single-skill evidence](../reports/s8-probes.json) covers retests of all 113 missing cases. Requests matched in 88 cases and the server added a buff with the same ID in 40. The control script submitted ID 5 twice in the first round. It refused to overwrite an existing screenshot and stopped. The first round covered IDs 0–6 and the restart continued with 7–112. For 4 additional combinations, hold the prerequisite key for 180 ms, wait 1650 ms, press the target skill key for 240 ms and repeat the before and after snapshots. The sequences were f → d for 10, g → h for 81, j → k for 103 and j → l for 104. Archive these results separately in `conditions/server.log`, `conditions/observed.log` and `conditions/<id>.png`. The screenshots show flames, a transformation effect and two instances of boarding the ship. Still frames cannot confirm hits. All four request sequences matched, covering Fire Charge followed by Charged Blow, Transformation followed by Shockwave, and boarding followed by Battleship Cannon or Battleship Torpedo. Across rounds, 254/275 cases had observed requests, 21 remained unmatched and 116 required specific trigger conditions. Count the same skill separately at each job stage. All automated tests muted output. AudioWorklet recorded full-scale samples in some windows. Perceived sound quality and individual skill effects remain unverified.

## Static build verification

Strictly build-packaged, execute `tools/s8/link_audit.py`, verifying the main module's import table, complete function indices, dispatch symbols, and linker removal records. The previous version's main module contained 136,048 function indices, including 59 function imports, plus one shared memory import. The upstream `interp.cpp` initialization symbol remains present. However, the interpreter entry point, generic unknown call fallback, and runtime thunk entry points have been removed in this linking pass. This conclusion applies only to the listed symbols within the main module. It does not imply that all runtime counters are zero.

`tools/s8/semantics.sh` is executed with sixteen test suites on Apple ARM64 and Node Wasm, at optimization levels -O0, -O1, -O2, -O3, and -Oz, resulting in 160 successful executions including interface branch testing. An additional six test cases from `registration_matrix` yield 60 successful executions, with input and output hash values recorded separately. Each optimization level undergoes 63,488 independent bit-by-bit comparisons. Additional tests include audio channel reuse, unaligned memory access, little-endian layout, x87 and SSE rounding modes (four variants), NaN and overflow behavior, stack operations beyond double-precision integer range, grouped instruction intermediate byte modifications, stack writes, and exception prologues. These tests cover only the explicitly listed paths.

## Offline regression tests

Early builds and regular S7 both produce uncaught Wasm exceptions after the connection error dialog is closed. Entry point `009f19f2` establishes an exception recovery point, then jumps via `009f1c09` to another translation slice. The original jump loop initially returns to the host function, rendering the recovery point ineffective. Now, only the translation function holding the recovery point retains the call frame. All other jumps continue using the original loop. Offline testing of the new build shows the original error dialog, normal exit, and successful code region validation. Re-testing of regular S7 also ends with exit code 0.

### Corrected UTF-8 checks and memory references

The `utf8_heap_audit` module uses the actual patched script, cross-verifying script hash against online and offline diagnostic scripts. The syntax tree check retains the corrected line numbers post-fix, with inlined length functions shifting subsequent position offsets by 12 lines. View references at location 155 remain tied to 94 scalar writes, 36 index reads, and 25 other usages. All 12 classes of batch and indirect checks match. Variants of errors from the old version—13 in total—are rejected, as are skipped characters and forced capacity reductions to 1. Script analysis does not track dynamic aliasing across all threads.

### Link map and duplicate functions

Verify, in link order, the encoding length of each of the 135,987 defined function definitions against the mapping table. 305 groups with matching type index and content hash contain 4,510 additional copies, totaling 963,844 bytes, approximately 0.21% of the original file. The performance report `link_trial.controls.gc.repeated` lists the top ten groups by size, along with function IDs and source objects. The function `recomp_dirty` has 787 extra copies, and `recomp_return` has 783. Both originate from internal linkage functions in the header file. Function pointers may depend on independent addresses. cross-object merging has not yet been performed.

Out of 48 exports, 35 are directly referenced in the generated script. The remaining 13 correspond to 11 EM_JS metadata symbols and their boundary ranges. They are used in the build flow and did not result in modifications to the linker or removal of entry points. This statistic applies only to the original baseline build with dead code elimination enabled.

### Job replay with the foreground recovery fix

`aot-coverage.json`'s `focus_skills` records the standard strict build `c3e49cb73bf2` and page `f1487c386385`. Chrome logs in with S6Ui on the isolated local Cosmic test server, switching channel 1 to 2, and uses a test NPC in map 220010300. Within a single process, 13 routes and 52 stages are completed sequentially, then normally logged out and exited. Total of 2,371 scans, 79,540 distinct dispatch entry points, and 339 recorded interfaces observed. No unknown PC or unknown indirect target stops were observed. Four missing counts remain under review.

Using the isolated directory `tools/bin/s8/focus-stages`, save test server logs to `cosmic.log` and client records to `play.log`. After login, input `focus-stages 0 51 X Y` in the interactive console, where coordinates are referenced to an 800×600 canvas. Upon being hit or after a skill-based displacement, reposition the NPC and continue from the first uncompleted index. At indices 1, 7, 38, and 47, a total of 8 instances failed to receive timely confirmation. All interruptions are retained. For index 7, the server underwent two initializations. Only the skill request following the final initialization is used. Verify job, weapon, keybind count, screenshot summaries, keypress window, and server records. Do not treat cumulative scans during consecutive replay gaps as exclusive counters for any specific skill.

Out of 391 use cases, 275 included keyboard input. 196 cases matched requests at the corresponding stage, while 79 did not. An additional 116 cases required evidence of passive or conditional triggers. Compared to historical candidate continuous replay, 10 new matches were added, and 19 previously matched cases failed to match this time. Differences in map state and attack conditions were observed, which cannot be attributed to version degradation.

After continuous replay, run `probe 11`, `probe 12` and `probe 13` at the test NPC on this isolated server. For each case, confirm job 121 and blunt weapon 1322000, press G, J or L respectively, take a screenshot and record after with the same ID. All three cases produced level-one requests and added 1211004, 1211006 and 1211008 respectively. Each consumed a net 25 MP. The follow-up brought the total to 199/275 matches. Visuals, sound, passives and effects remain partially unverified. This count excludes previous builds' follow-up results.

### Additional skill tests with the foreground recovery fix

`focus_retry` and `focus_condition` both use the Wasm, page, and loading options from the previous section, directly entering channel 2 in two newly created local Cosmic instances. `focus_retry` exits normally, scanned 1,053 times, while `focus_condition` exits normally, scanned 1,410 times, with 339 interface names observed in each run. A separate startup without any interactive input channel stalled in animation, was shut down and logged independently, and is not counted as a normal exit.

| Replay | Windows | New matching cases | Cumulative matches |
|---|---:|---:|---:|
| Continuous replay through job advancements | 52 stages | 196 | 196 |
| Blunt weapon | 3 | 3 | 199 |
| Individual retest | 76 | 52 | 251 |
| Prerequisite and positioning retries | 37 | 24 | 275 |

`focus_requests` are deduplicated by job stage and skill ID, retaining request origin and attack target count. Among 275 keypress use cases, 27 reported a positive target count at least once, 99 reported zero target count exclusively, and the remainder lacked a target count field. Client-reported target counts do not indicate server-acknowledged damage. Additionally, 116 passive or conditional use cases exist. Some screenshots are obscured by automatically opened monster reference guides, preventing full visual and audio verification.

20 use cases involve identical request IDs and newly added buffs. In 19 windows, net consumption aligns with first-level skill data. During the final test of Enrage, the player first activates Qi, then performs nine consecutive normal attacks, each reporting a target, followed by receiving 1121010. The buff list simultaneously adds 1111002 and 1121010. In this window, MP net decrease is 36, with Enrage alone requiring 11. Mismatches are retained. The full window change is not attributed to a single buff application.

1. Prepare separate instances of `focus-retry` and `focus-condition`, along with database replicas. Retain local S6Ui, Channel 2, Map 220010300 constraints. Use `python3 tools/s8/retry.py --focus` and `python3 tools/s8/fixture.py --focus` to set up the first group. Enable character monitoring and place a test NPC at the left boundary of the map. Interaction command: `focus-probes 0 75`. On attempt 20, two attempts failed to capture pre-cast snapshots. Reposition and retry.
2. Use `python3 tools/s8/condition_inputs.py --focus` and `python3 tools/s8/fixture.py --focus --extras` to prepare the second set, employing `condition-probes 76 100`. 25 windows cover the remaining 24 items, with two using the same Barrage skill. Log removal of high-rotation skills, transformation cooldown reset, energy, darts, chakra, and advanced chakra states. Set HP to one-third of maximum prior to Chakra. Precondition cannot validate normal cultivation flow.
3. For 12 additional retries, repeat the probe, key press, screenshot and after sequence with the same case number. Save screenshots as `repeat-<id>-<retry>.png`. For Panic and Coma, activate Combo Attack, move right for about 2.7 seconds, perform four basic attacks and press the skill key. For Ice/Lightning Teleport, hold right and try twice in succession. For Barrage, transform and walk right for about 2.4 seconds before retrying. For Enrage, add 18 regular Snails on the local copy and reposition the character. The copy was shut down after testing. All failed windows remain on record. Retry snapshots include the time to return to the NPC, when the character could take damage or recover.

### Version checks for grouped instructions

The [group validation program](../tools/s8/group_versions.py) reads the actual compiled s7_hot.cpp and compares it against the relocated PE executable section and the per-instruction length derived from direct translation. Every address within a group must align to the original instruction boundaries, and the group must end cleanly and completely. Stack push operations are separately validated for register, immediate value, symbol extension, length, and final offset. ESP is disallowed as a source register for early read. The function prologue bytes originate from the actual hot.hpp, and the entire segment is compared, including the embedded byte string length.

| Path | Location | Instructions per group |
|---|---:|---:|
| hot_span | 17,593 | 45,573 |
| hot_push | 1,168 | 2,903 |
| hot_prologue | 10 | 100 |
| equal_bytes | 75 | 1,372 |
| Total | 18,846 | 49,948 |

The module report `code_versions.grouped` shall store results independently. The `hot_span` is already included in the existing byte-level check statistics and must not have its values aggregated across two sets. Duplicate translation locations will be counted multiple times. Current evidence is limited to static input and instruction boundaries, and no runtime proof exists that no other thread wrote to the code between check and usage.

### Write checks on the main game Worker and pthreads

`thread_trial` and `thread_game` use independent `--thread-audit` diagnostic options. The legacy main-thread statistics and per-module trials continue to use the pre-modified startup script summary. The original version is retained as `tools/bin/s8/handler-cache/pre-thread-runner.mjs`. New diagnostics pass a separate shared counter area in the initialization message sent to pthread. Each thread is registered only once, distinguished by thread ID, with the main game Worker and eight pthreads respectively. After activation, non-empty checks are aggregated by category. Failures are rejected if counter overflow, missing threads, inconsistent counts between the main thread, or any thread recording abnormal checks occur. Exception handling in cache code preserves the failure flag regardless.

Run `node tools/s7/serve.mjs --test --strict-aot --current-guard --handler-audit --js-guard --thread-audit --image-pack --brotli` from the root directory to enable offline replay. In a standalone local test server, use additional options `--play --online --local-cosmic`. Test character entry from channel 2, open the inventory, hover with the bow, switch to crossbow, switch back to channel 1, then return to channel 2. After character exit, close the client.

| Check | Expected offline connection failure | Local online session |
|---|---:|---:|
| Registered pthreads | 8 | 8 |
| Pthreads with write checks | 4 | 8 |
| Child thread scalar writes | 13,684 | 4,713,612 |
| Child thread atomic operations | 4 | 8 |
| Main thread scalar writes | 3,256 | 503,630 |
| Main thread file reads | 0 | 28,715 |

Online processes exit normally. 148 entry point scans are logged: first map frame navigation takes 37.51 seconds, map entry takes 37.16 seconds. Instrumentation overhead is excluded from regular build budgets. The syntax tree reports `thread_heap_audit` with additional validation of FS.read and delayed file writes using request-length-truncated views, adding two negative cases for buffer overreads and erroneous offsets. Node independent tests verify eight actual concurrent Workers, cache exception capture, duplicate registration, and missing thread detection.

These values represent the number of times write checks are invoked. A range check may cover multiple bytes, and write operations may not occur if read attempts fail. Statistics are aggregated at the main process output summary and do not establish exit barriers for other threads. All alias paths that bypassed checks are not excluded. Full-page write count is not populated based on this data.

### Thread synchronization at diagnostic build exit

The [independent replay record](../reports/module-closure.json) associates `drain_game` with Wasm `20cfe29e26e3`. On a local Chrome cold start, the first animation took 35.80 s and first map entry took 34.57 s. The replay opened the inventory, hovered over two types of arrows in turn, switched CH2 → CH1 → CH2 and exited. The server recorded the same channel order. Performance results for the standard build exclude instrumentation overhead.

1. After entry point return, drive the dispatcher until the guest thread exits, timeout at 73. Upon audio thread recovery, output `S8_AUDIO_JOINED`. This round completes 118 executable region scans with exit code 0.
2. After the main game Worker returns from callMain, it sends a pause request to the full thread pool. Each pthread confirms its ID during the next message processing cycle, then blocks until the main game Worker terminates it. If any ID is duplicated, missing, or if not all IDs confirm within five seconds, the aggregation fails.
3. Received confirmations numbered 1–8. The main game Worker recorded 430,892 scalar checks, with 8 pthreads collectively reporting 4,015,268 scalar checks and 8 atomic checks. LLVM's independent disassembly of the final Wasm matches the instrumentation log.

On replay, execute the following commands sequentially on existing handlers diagnostic artifacts. Continue using the local test server and standalone browser configurations. The launcher is valid only for this diagnostic build.

```sh
python3 tools/s8/drain_build.py
sh tools/s8/instrument.sh tools/bin/s8/drain
python3 tools/s8/package.py tools/bin/s8/drain
python3 tools/s8/link_audit.py tools/bin/s8/drain
PYTHONPATH=tools/s8 python3 -c 'import store_audit as s; s.DEST=s.DEST.parent/"drain"; s.run()'
node tools/s8/drain-serve.mjs
node tools/bin/drain-runner.mjs --test --strict-aot --current-guard --handler-audit --js-guard --thread-audit --image-pack --brotli --online --local-cosmic --play
```

This barrier is limited to pthread host writes to the aggregate. Page and audio worker thread shared memory references, execution version consistency, and per-interface semantics still require individual validation. The count range for historical replay remains unchanged.

During validation, compare `drain_game` against `thread_game`. The starting addresses, lengths, and startup summaries of the 15 executable regions are identical. Compilation parameters and host inputs are consistent. The symbol table includes four new scheduler functions. The compiler ID for another global destructor has changed. The validator rejects samples where executable region summaries, linking parameters, or new symbol deviations differ.

[Audio shared memory test](../tools/s8/audio-alias.test.mjs) runs the audio message branch of a standalone page in isolation with the actual AudioWorklet processor. The test creates a ring buffer with non-zero offset and expands Wasm memory, then sequentially simulates play, interrupt, pause, resume, and close operations, byte-by-byte comparing the entire memory. Under both measurement modes, the page modifies only the activation field at offset 8, while the processor alters only the read cursor at offset 0, both within the verified 12-byte range. This test uses a simulated audio device and does not measure real device scheduling timing.

### Interface binding at call time

The `invocation_trial` in the [module report](../reports/module-closure.json) uses a standalone Wasm module `82abd67e684e`. On the previous build with exit barrier, only the import-policy.cpp compilation unit was replaced, and the build was relinked, instrumented, packaged, and disassembled. The actual host script, 15 executable regions at startup, entry count, and return point count match those of the exit barrier replay.

The [counter](../tools/s8/binding_build.py) records the first function table slot and parameter convention at jumpboard-indexed entry points prior to actual invocation, for both regular and map-quick dispatch. Different bindings or 64-bit overflow on subsequent same jumpboard triggers a Wasm trap. The entire round is marked invalid upon entry into uncovered free-running or delayed dispatch. The [validator](../tools/s8/binding_evidence.py) cross-checks the Wasm function table, exit bindings, API counts, and observed handler signatures, verifying the total invocation count per round against termination markers.

| Independent session | Interfaces | Calls | Executable memory scans |
|---|---:|---:|---:|
| Offline startup and connection error dialog | 136 | 36,334 | 1 |
| Chat box editing, inventory, CH2 → CH1 → CH2 | 339 | 89,446,123 | 112 |
| Login and upon entering the map, each perform a single return to foreground, teleportation to the Henesys and Ludibrium. | 338 | 92,628,316 | 117 |

Total of 182,110,773 executions. After deduplication by DLL name (case-insensitive), covers 343 observed interfaces. 97 occurrences of regular leaf functions, 4,588,217 of regular generic paths, 25,381,625 of map leaf functions, and 152,140,834 of map generic paths. The final round recorded 13,758 instances of IsDBCSLeadByte and 1 instance of UnhookWindowsHookEx. Independent Wasm-based counterexample validation for switch functions, parameter convention changes, and overflow conditions all result in termination. No discrepancies between call and exit bindings were observed across three rounds. Temporary rebindings during absence of calls are not verified, and no guarantees are provided regarding correctness of all inputs, return values, and side effects of these handler functions.

During replay, retain the original handler and drain objects. Execute the following commands sequentially in the root directory of the repository. For online testing, use the same standalone local server as the exit synchronization test, but change the launcher to `tools/bin/binding-runner.mjs`, appending `--online --local-cosmic --play`. A separate test server data copy is used for each round.

```sh
python3 tools/s8/binding_build.py
sh tools/s8/instrument.sh tools/bin/s8/binding
python3 tools/s8/package.py tools/bin/s8/binding
python3 tools/s8/link_audit.py tools/bin/s8/binding
PYTHONPATH=tools/s8 python3 -c 'import store_audit as s; s.DEST=s.DEST.parent/"binding"; s.run()'
node tools/s8/binding-serve.mjs
node tools/bin/binding-runner.mjs --test --strict-aot --current-guard --handler-audit --js-guard --thread-audit --image-pack --brotli
```

### Passive skill panel comparison after foreground recovery

The `isolated_stats` in the [replay report](../reports/aot-coverage.json) uses the same Wasm `c3e49cb73bf2` and page as the foreground recovery version at stage 52. Test character S6Ui in the isolated test environment completed 24 sets of closed vs. max-level comparisons on channel 2, map 220010300, covering 21 distinct skill IDs. Each skill is recorded separately when paired with different weapons across different routes. Normal exit. Executable region scanned 523 times.

| Comparison | Groups | Observed result |
|---|---:|---|
| The Blessing of Amazon | 2 | Accuracy increased by 16 |
| Thrust | 2 | Movement speed rose from 100% to 130% |
| Nimble Body, Bullet Time | 4 | Accuracy and avoidability each increased by 20 |
| Basic weapon mastery | 13 | Attack lower bound increased, upper bound unchanged, hit rate increased by 20%. |
| Bow Expert, Marksman Boost, High Mastery | 3 | Attack upper and lower bounds increased. Hit rate, dodge rate, and movement speed remained unchanged. |

Each configuration reset clears buffs and removes all previously learned skills from the list. Verify skill levels, class, and weapon. The maximum parameter values and file summary of the server's Skill.wz XML are preserved and stored per group. Panel fields are sequentially: attack lower bound, upper bound, hit rate, dodge rate, and speed percentage. Bit-by-bit match digit glyphs at fixed positions, first cross-verifying 58 prior manually recorded screenshots, then reading 48 current screenshots. Screenshots with missing panels, unclear readings, outdated logs, or mismatched class/weapon are rejected. Screenshots are retained only locally.

Re-run using the new `tools/bin/s8/isolated-stats` database and instance copy. Before launching the isolated server, run `python3 tools/s8/isolated_stats.py`, then start a regular strict-aot sound-build browser test. Move S6Ui to the leftmost edge of the map and place item 9000041. Double-click canvas coordinate (47,435) to initialize, press S and expand details. In the console, execute `isolated-stats 0 23`, then exit the game. Use `node tools/s8/stat-captures.mjs` to verify readings. Existing screenshots are not overwritten.

This round only validates UI changes. Individual verification of weapon damage calculation, crit rate, ammo capacity, normal learning prerequisites, or server-side battle outcomes is not performed. Among the 116 use cases without standard input keys, an additional 75 involve passive or conditional skills, 11 involve combined inputs, 4 involve linked actions, and 2 involve double-directional input—each requiring dedicated evidence.

### Special input replay after foreground recovery

The [replay report](../reports/aot-coverage.json) records 23 independent windows under `gestures`, covering 2 Pirate Dash cases, 11 Aran input combinations and 4 linked actions. Standard build `c3e49cb73bf2` exited normally on channel 2, map 220010300, after 768 scans of executable memory. Using S6Ui on the same server copy, we cleared listed skills learned on other job paths, restored default bindings and used the arrow keys and basic attack key. Each window retains requests and before-and-after MP, buffs and combo counts. Net MP change matched the total cost in the server skill data in every window. Skills with no mpCon field count as zero for this comparison.

- Two pirate routes are equipped with knuckles and guns, respectively. When Dash is not learned, pressing the left direction key twice generates no request and no MP consumption. After fully learning Dash, both routes trigger a level 10 request with 5 MP consumed. While holding the key, both routes increment 5001005 twice. Upon key release, no such increment is observed.
- Aran receives corresponding combo requests across all four stages. During second job advancement, the reused Double Swing from first job is counted only once, based on the original use case. Initial attempts for Combo Smash and Combo Fenrir yield only normal attack requests. When NPC state and key inputs are combined in a single input batch for retesting, the expected requests are received. The client reports 3 and 4 targets respectively. Failure window is retained. The timing of first and retest attempts differs from surrounding monster states, preventing isolation of the root cause.
- Combo Drain and Combo Barrier gain new IDs 21100005 and 21120007 respectively. Combo Tempest receives request. Client reports 14 targets. Test NPCs pre-set window values at 30, 100, or 200 consecutive hits. No validation of normal accumulation to threshold process performed.
- 17 requests have identical request IDs, with 9 cases reporting at least one instance of correct target count. Some UI elements are obscured by monster encyclopedia overlays. Request and client-reported target counts do not validate actual damage or audio-visual synchronization. An additional 75 passive or conditional use cases require dedicated evidence.

For a replay, prepare independent database and instance copies under `tools/bin/s8/gestures` and generate the script for 9000041 with `python3 tools/s8/gesture_fixture.py`. Follow the standard sound-build test. Enable local character monitoring after login and place the test NPC at the far left. Follow TRIALS in the [input sequence](../tools/s8/gesture_evidence.py). Write probe and the case number to stage.txt, double-click the NPC, perform the [key presses for each window](../tools/s8/gesture_inputs.py), take a screenshot, write after and the case number, then double-click the NPC again. In rapid and held modes wait 820 and 1100 ms respectively after the first double-click before pressing the key. In held mode, release the arrow key after recording the after state. Run the report script to check both snapshots and the skill level and match character requests within each time window.

### Higher-level skill substitutions and triggers

The `upgrade_pairs` in the [Skill Replay Report](../reports/aot-coverage.json) reparse two historical monitoring logs from the foreground recovery version based on pre- and post-cast timestamps. Each window accepts only one identifiable skill request, validating input, class, gear, request type, MP delta, and skill ID. Test characters retain skills from prior job advancement stages. These pairs verify client-side skill replacement behavior and are not used to validate normal learning workflows.

| Skill originally bound to the key | With higher-job skill | After removing higher-job skill |
|---|---|---|
| Double Shot in two job path windows | Burst Fire: 3 attacks reported per target, consumes 13 MP | Double Shot: 2 attack reports per target, consumes 4 MP |
| Octopus | Added 5220002, consumes 26 MP | Added 5211001, consumes 11 MP |
| Homing Beacon | Bullseye, 35 MP spent | Homing Beacon, consumes 20 MP |

Burst Fire undergoes two retests sharing a single removal. At the start of the second control window, skill level upgrades are zero. Monster states may differ between the two character copies. Hit detection, damage, summon duration, and mark effectiveness remain to be verified separately.

Aran's `gestures.windows[5..7]` uses the same basic attack input. As job changes, double and triple attack requests transition from 21000002 and 21100001 to 21110007 and 21110008, then to 21120009 and 21120010. Skill levels and job changes are recorded concurrently, with sequences for Full Swing and Over Swing tracked. No assertion is made regarding damage multipliers based on these. Window 13 is pre-configured for 200 hits, with an additional 21000000 introduced after Combo Tempest. For Combo Ability, only the buff under this condition is recorded.

### Ability points and natural recovery

Set USE_RANDOMIZE_HPMP_GAIN to false in the local server instance running independently. S6Ui remains at level 200, with HP and MP initialized to 16,000 each and capped at 20,000. Remove all skills from the skill list except those on the designated route. Job advancement between trials may alter available attribute points. Each test only compares pre- and post-state within the same window.

Open the browser's property panel, click the plus sign and confirm. Capture the confirmation dialog and the panel after confirmation for the first round. For each iteration, compare against server time, record request allocation, decrement available attribute points by 1, increment used attribute points by 1, track corresponding attribute cap changes, and capture numerical values. The additional bonuses for 7 sets each equal the y-parameter value in Skill.wz at max level.

| Job path | Single allocation | Unlearned | Max level |
|---|---|---:|---:|
| Hero, Paladin, Dark Knight | HP | 20 | 50 |
| Fire/Poison, Ice/Lightning, Bishop | MP | 18 | 28 |
| Buccaneer | HP | 18 | 38 |

Natural recovery is tracked per request value. The validator confirms that the server's actual changes match the sum of all recovery requests within the window, and that the screenshot readings include all observed HP and MP combinations occurring during the request arrival period. For warriors, HP increases from 10 to 60 per request. At max level, 8 consecutive intervals were observed, ranging from 4,972 to 5,016 milliseconds. The server's String.wz indicates recovery every 10 seconds. Frequency discrepancies remain pending revalidation on the original same-level server. For mages, MP increases from 3 to 323 per request. The max-level value is not explicitly defined, retaining the measured delta of 320, which is not considered a theoretical value. These results do not extend to servers with character level-ups, climbing recovery, or random stat boosts.

During replay, use only the independent `tools/bin/s8/pool-trial` tool. Prepare a local database, instance, and startup script identical to the foreground recovery replay setup. Generate NPC and fixed buff configurations using `python3 tools/s8/pool_fixture.py`, then run `python3 tools/s8/pool_drive.py`. Join channel 2, enable monitoring for the character, and place a test NPC at the leftmost position of map 220010300. Confirm the double-click position (47,435) with the attributes panel closed, then execute `pool 0 29`. The first real test manually confirms the popup in window 0. Windows 1–13 sequentially perform job advancement, while window 14 encounters NPC response timeout. After adding delays between windows, resume from window 15. The script now includes confirmation and wait logic. Original screenshots and logs are saved locally. Public reports retain only summaries and extracted values per window.

The MP recovery for Warriors and Knights has increased from 3 MP per instance to 33 MP, with an additional 30 MP aligning with max-level parameters. See [pool_trial](../reports/aot-coverage.json). The `skill_evidence.cases` in the same report identifies all 391 test cases by job stage and skill ID. Each line specifies a traceable test window and observation type. `missing` entries list only those with no triggering or associated evidence. Cases with evidence still require individual validation based on actual performance.

### Equipment requirements for Shield Mastery

Install the test NPC in a separate copy of `tools/bin/s8/shield-trial/instance` with `python3 tools/s8/shield_fixture.py`. Use the same S6Ui character, channel 2 and map 220010300 as in the recovery test. Place NPC 9000041 at the left edge. Run cases 0–11 in order. Write `probe <id>` to the copy's `stage.txt`, double-click the NPC and wait for the corresponding S8_SHIELD before record. Press S to open the stats panel. Click Details on the first run and keep it expanded. Save the original 1000 × 907 screenshot as `shield-<id>.png`, close the panel, change the control file to `after <id>`, double-click the NPC again and confirm the after record before continuing.

Arrange the windows in the order: no shield, unlearned. No shield, max level, with shield, unlearned, with shield, max level. Read the raw glyph of the weapon's defense field and calibrate the ten-digit values using historically manually annotated attribute screenshots. Cross-validate the front and back records for class, weapon, skill level, shield ID, and actual defense. Shield 1092008 has a defense value of 10. The maximum parameters for three skills are all 200%, so the final window is expected to increase by 20 points compared to the no-shield case. See [shield_trial](../reports/aot-coverage.json). This check only validates the client's attribute panel. Actual damage taken remains to be verified.

### Graphics readback and shared memory growth

Execute `node --test tools/s8/page-readback.test.mjs`. Extract the JS function bodies for `s7_compute` and `s7_collect` from `platforms/wasm/window.cpp`. Use a real Node Worker to send shared memory and reply slot, and run the `compute` branch of `web/page.js` on the receiver end. Test both synchronous readback and successful/failed Present operations. The receiver allows the Worker to expand memory only after receiving a Present message, and places collection targets into a newly allocated page. Confirm write completion via the reply slot, compare the entire shared memory, and verify the independent display frame again after reusing the temporary buffer.

All four cases passed. Synchronization successfully covered 960,000 bytes of the target, while Present successfully covered collection targets within newly allocated pages. Both failures retained original values. GPU output used fixed-byte simulation. This test coverage includes message and alias paths in the source code, but cannot replace browser-based real-world WebGPU measurements or full runtime write auditing.

### Environment snapshot allocation and release

In the [module report](../reports/module-closure.json), `environment_trial.original` revisits build `82abd67e684e`. Dispatch and exit bindings pointed to function table slot 1171 in the offline, map entry and focus runs. Each run called `FreeEnvironmentStringsW` 5 times. The old handler simply returned success. These 15 calls establish that execution reached the handler. Because the original getter caches addresses, they cannot establish how many bytes leaked.

A new implementation separates the management of public A/W snapshots and internal wide-character query caches through generated kernel32. Public calls maintain their own independent snapshots. On release, address and encoding are validated. If successful, the entry is removed from the record table. Updating environment variables triggers recycling of the internal cache, while previously delivered snapshots to the caller remain valid. Upon client process reset, ownership records are cleared. This change applies to builds using scheduler.cmake and does not modify the external SDK.

Run the following commands in sequence from the project root directory. Diagnostic switches are disabled by default. Special builds record only operations, coding, addresses, and survival count. They do not record variable values.

```sh
sh tools/s8/environment-build.sh
node tools/s8/environment-serve.mjs
node tools/bin/environment-runner.mjs --test --strict-aot --image-pack --environment-build >tools/bin/s8/environment/offline.log 2>&1
```

Chrome build `c40b41c9d5b0` exits normally after displaying the expected offline connection error dialog. The game makes a total of 36,332 interface calls, with 5 wide-character acquires and 5 wide-character releases corresponding sequentially to successful operation logs. Maximum concurrent holdings: 1 at any time, drops to 0 on exit. This round includes no online map entry and does not cover full placeholder or dynamic write counters. Compared to `c3e49cb73bf2`, after normalizing the build path, the command remains identical. Only the source file `s4_kernel32.cpp` differs. Among 1,024 objects, 3 bytes differ. Additional differences in `s7_raster.cpp.o` and `s7_mixer.cpp.o`, thus not attributed to individual object replacement.

`environment-test.sh` runs separate tests for Native and Node/Wasm, each using O0, O1, O2, O3, and Oz. It employs generated interface implementations, SDK string writes, and actual heap allocators to simulate environment variable sources. It validates empty environment, dual NUL, non-BMP characters, multiple snapshot holdings, value retention after modification, old value preservation, error encoding, internal caching with duplicate release, ten thousand consecutive allocate-and-free cycles, and heap exhaustion recovery. A heap exhaustion warning is expected as part of the output. The production switch-disabled kernel objects are also compiled, and the same test suite is applied to their implementations.

### DirectSound device lifecycle

The `DS_Initialize` of the old record unconditionally succeeds. The new version distinguishes between COM creation, direct creation, and reinitialization according to [Microsoft's IDirectSound8::Initialize documentation](https://learn.microsoft.com/en-us/previous-versions/windows/desktop/ee418047(v=vs.85). The device shares a single COM object, initially with a collaboration level of 0. After initialization, it defaults to DSSCL_NORMAL, allowing switching to levels 1–4. Error codes and default playback device identifiers are referenced in the [DirectSound header file](https://github.com/wine-mirror/wine/blob/master/include/dsound.h).

In the single playback endpoint model, null pointers, zero-UUIDs, default playback, and default voice playback map to the same endpoint. All other devices return no driver. Prior to initialization, eight entry points—buffer creation and copy, read device capabilities, switch collaboration level, Compact, read/write speaker settings, and authentication verification—reject calls. This validation only enforces initialization constraints. Compact and speaker configuration, along with actual authentication capabilities, require separate audits. System default device switching is not attempted.

```sh
sh tools/s8/device-build.sh
sh tools/s8/device-test.sh
node tools/s8/device-serve.mjs
```

Use an isolated test instance with local interaction scripts, setting the browser entry point to `node tools/bin/device-runner.mjs --test --play --online --local-cosmic --strict-aot --image-pack --brotli --device-build`. Save logs to `tools/bin/s8/device-game/` as `play.log` and `cosmic.log`. Use S6Ui to select channel 2 and capture `field.png` upon entry and `items.png` after opening the inventory. Log out normally after returning to the login screen. Record only audio data from silent tests. No subjective auditory evaluation is performed.

Specialized testing extracts device methods from the generated s4_dsound.cpp and runs them in conjunction with the project's actual mixer. Native and Node/Wasm builds use optimization levels O0, O1, O2, O3, and Oz. After failure, device states, output sentinels, retries, repeated initializations, collaboration levels, buffer and mixing behavior are verified. Historical texture and write cursor records are validated against the original hash from CMake content prior to device file inclusion. Historical results are separately tracked from new versions.

The [module report](../reports/module-closure.json) records build `516cc0fcb533` under `device_trial`. The first run sent input too early. Canceling the terms dialog prevented map entry. After the game exited, the script wrote to a closed debugging pipe and reported EPIPE. The original log is preserved separately in device-cancel. The second run waited for the login page before sending input. Character selection on channel 2 to the first map frame took 13,794.5 ms. The run checked the inventory and exited after 147 scans. Counts included 2 DirectSoundCreate calls, 1 IDirectSound8::Initialize, 18 IDirectSound8::CreateSoundBuffer, 26 playback calls and 9,177 calls each to Lock and Unlock. The maximum peak across 12 windows of 48,000 frames was 0.679. No clipping or underruns were reported. The worker reports its first twelve active windows and subsequent windows with anomalies. These samples cannot establish that every UI sound played, and call counts cannot establish individual return values.

Fixed error handling in the interactive script pipeline. After Chrome exits, new requests are rejected. Previously sent requests terminate upon pipeline read/write closure or error. Simulated endpoint errors and early exit before first write via `node --test tools/s7/interactive.test.mjs`. This test is separated from two prior browser session records.

### Keeping executable memory read-only during DLL restoration

`V083_WRITE_GUARD` diagnostic build uses an independent [executable region protection implementation](../platforms/wasm/sealed-guard.hpp) when loading a DLL. Previous builds compared code content and allowed bulk copy if the content was identical, with a time gap between check and actual copy. The new implementation sorts executable regions by address, first verifying the ranges and initial bytes of all overlapping executable regions, then restoring only the data segments between them. Both regular writes and bulk copies share the same validation check. Even identical bulk copies trigger exceptions. After registration, the check also validates the protection table, page index, and its own flag. Regular, non-instrumented builds do not use this diagnostic path.

```sh
node --test tools/s8/sealed.test.mjs
sh tools/s8/sealed-build.sh
sh tools/s8/sealed-join.sh
node tools/s8/sealed-serve.mjs
node tools/bin/sealed-runner.mjs --test --strict-aot --image-pack --brotli --current-guard --sealed-build --js-guard --thread-audit >tools/bin/s8/sealed-joined/offline.log 2>&1
```

Online regression testing includes `--play --online --local-cosmic` to capture client and isolated service outputs separately to `tools/bin/s8/sealed-game/play.log` and `cosmic.log`. S6Ui selects channel 2, enters map 220010300, and saves field.png. Open the inventory, hover sequentially over two items, and save inventory.png. After returning to the login page, exit normally. The `sealed_trial` report binds a dedicated diagnostic module, script, thread summary, screenshots, call stack, and logs. Before exit, wait for audio to stop. After exit, wait for 8 pthreads to confirm, then aggregate host writes. Each progress update is uploaded via a separate HTTP request. The receiver only received S8_STRICT after the first recovery record. Startup sequence must be validated against source code and S8_GUARD.

| Chrome path | DLLs restored | Executable bytes skipped | Data bytes copied | Full scans | Interfaces observed |
|---|---:|---:|---:|---:|---:|
| Offline connection failure and exit | 5 | 2,245,632 | 2,800,640 | 1 | 136 |
| Online map entry and inventory | 13 | 3,179,520 | 4,029,440 | 81 | 337 |

Build `adbdfc4cb7e5` exits normally in both rounds. The 15 initial executable region addresses, lengths, and hashes match exactly with the relocated reference file on a per-region basis. The LLVM disassembler independently verified 12,935,288 scalar writes, 748 atomic writes, 1,906 batch operations, and 2,637 SIMD writes in terms of check locations and parameters. These are static instruction counts. Online diagnostics overhead is not included in release performance metrics. All JS aliases, hand-tuned substitutions, actual executed code versions, and full release build scenarios still require validation.

The two replay cycles respectively capture fingerprints from the link list, write audit, browser script, and instrumentation configuration. Runtime x86 decoding, interpretation, JIT execution, and native DLL calls are only reported as structural zeros if the session fully exits and matches the review version. Unimplemented alternative function hits, uninterpreted code writes, expired precompiled blocks, and unmapped code versions remain pending verification.


[JS heap audit](../tools/s8/heap-audit.mjs) also individually validated 25 complete statements with non-indexed access from three versions of glue scripts. Six mutations per version were performed on the same line, covering cache, random padding, network, file, image validation, and input queue. All mutations were rejected. Statement verification only constrains direct references reviewed. Indirect propagation to shared views across threads requires separate validation.

### Elemental Amplification and Alchemist

On local Chrome build `516cc0fcb533`, using isolated Cosmic S6Ui in channel 2, map 220010300. Character level 200, HP and MP caps both at 20,000. After each job, weapon, and skill change, press A once on the client. Pair action requests with pre- and post-snapshot timestamps based on server time. MP is at 20,000 prior to each spell cast, and HP is at 16,000 prior to each item use.

| Passive skill | Action | Unlearned | Max level | Data source |
|---|---|---:|---:|---|
| Fire/Poison Elemental Amplification 2110001 | Level 30 Explosion | 50 MP spent | 100 MP spent | mpCon 50, 30-level x at 200% |
| Ice/Lightning Elemental Amplification 2210001 | Level 30 Ice Strike | 50 MP spent | 100 MP spent | mpCon 50, 30-level x at 200% |
| Alchemist 4110000 | Used one 2000002 potion | 300 HP restored | 450 HP restored | HP 300, Level 20, X = 150% |

Net HP increases from two doses were 300, 460 and 310, 450 respectively, with one bottle depletion per application. A single 10 HP natural recovery request occurred within the 460 and 310 windows. Original values retained and excluded from effect comparison. Server WZ damage multipliers and potion duration effects require independent verification. After browser redirects to login page, normal logout occurred, with 674 scans performed.

During regression testing, use a new, isolated database and a copy of `tools/bin/s8/modifier-trial/instance`. Before startup, run `python3 tools/s8/modifier_fixture.py`. Use device-build, strict-aot, image-pack, Brotli, native Cosmic, and character request monitoring. Move the character to the leftmost position and place temporary NPC 9000041. Write the sequence 0, 1, 2, 3, 4, 5, 4, 5 into `stage.txt`, and after each write of `probe N`, double-click the NPC, wait until the "before" record is captured, then press A. Upon completion of the action, write `after N` and double-click the NPC again. Verify [modifier_trial](../reports/aot-coverage.json) and [data collection logic](../tools/s8/modifier_evidence.py). Initially, two processes wrote to the same browser log. That record has been isolated separately. The new collection uses exclusive file access with only one channel connection.

### Connection refusal and custom WZ files after the audio fix

Browser build `516cc0fcb533` ran with four independent Chrome profiles. See [device_resources](../reports/aot-coverage.json) and the [capture validator](../tools/s8/device_resources.py). These counts remain separate from earlier build `cff1fb83800f` and preserve all earlier failures.

| Record | WZ files at startup | Result | Executable memory scans |
|---|---|---|---:|
| reference | Reference files | 17 cache hits recorded for diagnosis and game. Application exits normally after offline prompt. | 1 |
| custom | Custom Base.wz | After offline prompt, exits normally. Base.wz not mapped. | 1 |
| refused | Custom Base.wz | Local 8484 shut down. Three instances of 10061 error occurred, followed by connection error prompt and normal exit. | 1 |
| connected | Custom Base.wz | Local 8484 connected successfully, mapped 6,540 bytes of Base.wz, displayed opening and login screens, then exited normally. | 54 |

All four runs covered 14 checks, including empty cache, cold import, corrupt or mismatched initialization package, duplicate or truncated files, cache state after invalid selection, explicit replacement, rejection of custom files in reference mode, missing files and recovery. Each run recorded responses for all 17 WZ files. Game startup did not import them again. After restoring the originals, the custom group replaced Base.wz in the temporary directory again and compared the cache byte by byte. Only the comment byte at offset 16 before the first directory entry changed. Report digests identify test samples. Regular users do not need to match this WZ digest. Compatibility with arbitrary content changes remains unverified.

The first online drive lacked accompanying startup scripts, causing the local service to terminate prematurely. Both instances missed one WZ response log entry during connection rejection, and these cases are excluded from the table above. After fixing the local driver, retests were conducted at both service startup and shutdown. Two separate temporary browser directories were used, neither confirming session-level automatic reconnection. Network samples navigated from the game page to first frame in 13.58 seconds, reaching recognizable pattern in 15.07 seconds. Resource page files were previously imported. Thus, cold start benchmark is not considered here.

Execute the first two items using `node tools/s8/device-resources.mjs` with appended `--custom-wz`. The last two items use the `--local-custom` parameter to forcibly connect only to local Cosmic. For denied connection scenarios, disable the local login server. In networked scenarios, use an isolated server instance. After confirming entry into the login page, click Quit. Original logs and screenshots are retained only on the local machine. Four rounds of unimplemented fallback function hits, undocumented code injections, obsolete code segments, and un-mapped code versions still lack complete counters.

### Interface, shared memory and code version checks in one run

In the [module report](../reports/module-closure.json), `hle_review` maps 343 observed interfaces to 319 handlers and their input constraints. See `observed.interfaces` in the same report for the original contracts, test files and limitations. Of 138 project registrations, 100 have recorded bindings and 38 have isolated tests only. Of 51 aliases, 30 have recorded bindings. For the remaining 21, checks cover the target and calling convention at registration only. The 18 manual replacements are grouped by behavior, limitations, timing, optimization and compatibility. Each retains its source, entry point, scenario and tests. Completing the audit means that these entries have been classified and their tests reviewed. Behavior on unexecuted branches may still differ from Windows.

In the historical SDK mapping, unconditional success of environment string release and sound card initialization, along with fixed failures of dirty rectangle operations, do not validate the correctness of the new implementation. New reports reference environment_trial, device_trial, and texture_trial. Process snapshots explicitly reject access, NetBIOS returns no adapter, GetAdaptersInfo does not expose the host network interface, and MIDI testing fails to cover physical devices. Empty operations are only applied to locks that are already initialized, unheld, and have no host handle. Each round includes 20 regular initializations, 51 spin-parameterized initializations, and 1 deletion. All deletion addresses have corresponding initialization records, and all six fields are 0, 0xffffffff, 0, 0, 0, 0. No evidence is provided for semantics of continuing usage after deletion or race conditions during deletion.

`closure_trial` uses `ace201e411ff`. After offline connection failure, it exits normally. 136 interfaces, 36,334 calls total. Independent Cosmic channel: 2-in-map, toggle inventory, return to login, exit. 337 interfaces, 60,430,976 calls total. Each call is compared against function table slots, parameter count, four dispatch paths, exit bindings, and counters. Online comparison matches dirty rectangles 28,147 times, audio lock/unlock each 14,230 times, snapshot rejection 1 time, NetBIOS 208 times. 444 explicit placeholder implementations and 7 additional fallback paths show zero hits. Implicit placeholder logic not exhaustively enumerated. unimplemented_stub_hit_count remains null.

`closure_qualification` is effective only for the two diagnostics above. All 913 translation target files match the independently recompiled manifest byte-for-byte, including 2,931,870 ordinary checkpoints, 25,219 hot-path checkpoints, and 17,593 intervals. Addresses, lengths, and hashes of 15 relocation executable regions were individually verified. Offline and online recovery restored 5 and 13 DLLs respectively, skipping 2,245,632 and 3,179,520 executed bytes, and completed 1 and 71 scans successfully. LLVM independently validated 12,935,313 scalar, 1,216 atomic, 1,906 bulk, and 2,638 SIMD writes in the final Wasm. Writing to executable regions or protection metadata after sealing terminates execution. Version conclusions depend simultaneously on object identity, initial bytes, write protection, and normal exit.

JS validation uses actual service scripts. After removing two line-by-line thread exit barriers, the behavior matches the reviewed thread instrumentation scripts. Syntax tree validation covers 94 scalar writes, 36 scalar reads, 25 other references, and 12 adapter types. Independent tests are performed for audio indexing and scaling, network reception, file short reads, cache slicing, and image readback. Online recording captures 336,503 scalar checks, 28,696 file reads, 34 network writes, 57 input writes, and 4 GPU readback checks. After audio completion, wait for confirmation from 8 worker threads to halt. Individual progress is verified via independent request transmission. Termination of three logs may be out of order, but all must arrive and match in content.

Regression testing uses the existing sealed build directory and SDK. After running the following command, append `--play --online --local-cosmic` to the online command, and save play.log, cosmic.log, field.png, and inventory.png to tools/bin/s8/closure-game. Only use the standalone local test server. New samples must undergo re-fingerprint review.

```sh
sh tools/s8/closure-build.sh
node tools/s8/closure-serve.mjs
node tools/bin/closure-runner.mjs --test --strict-aot --image-pack --brotli --current-guard --js-guard --thread-audit --closure-build >tools/bin/s8/closure/offline.log 2>&1
node --test tools/s8/{aliases,audio-alias,page-readback,thread-writes,sealed,closure-js}.test.mjs
PYTHONPATH=tools/s8 python3 -m unittest test_closure_evidence test_contract_matrix
```

### Final comparison of rapid character selection and module splitting

**Retain single Wasm, link-time section elimination, and Brotli streaming.** Three `-Oz` optimizations and on-demand splitting remain as experimental options. Native cold starts were performed once per configuration, data available in [performance.json](../reports/performance.json) under `selection_trial`. This batch used a generation-identical volume test build, isolated Chrome user directories, identical 17 WZ files, initialization packages, Ludibrium characters, Channel 2, and replay scripts for selection purposes, not as substitutes for release validation of a fixed version. After each double-click on Channel 2, wait 2.3 seconds before double-clicking the character, with no waiting for submodule readiness.

| Approach | Compressed Wasm bytes for the initial screen | Navigation to first nonblack frame / artwork (s) | Selection to channel / first map frame (s) | Longest submission interval (s) |
|---|---:|---:|---:|---:|
| Control retaining unused sections | 64,267,649 | 22.67 / 24.14 | 0.203 / 15.26 | 13.44 |
| Monolithic with section garbage collection | 64,116,507 | 21.40 / 22.89 | 0.126 / 13.60 | 11.94 |
| Three modules with -Oz | 63,429,344 | 21.16 / 22.60 | 0.172 / 14.02 | 12.33 |
| Standard split | 62,342,585 | 23.15 / 24.58 | 0.131 / 14.25 | 12.58 |
| Same split with delayed response | 62,342,585 | 27.61 / 29.06 | 0.151 / 17.92 | 13.74 |

Retain unutilized version usage via link volume comparison using retained_trap. Run exclusively in isolated environments. The two interpreter residual references can only trigger termination. This comparison also introduces additional system call glue, which cannot be isolated as a cause of runtime differences. During retesting, copy the Wasm, JS, and symbol tables from link-trial/retained_trap to tools/bin/s8/retained, execute `python3 tools/s8/package.py tools/bin/s8/retained`, and use timing-retained-runner.

Lazy loading is preloaded at animation start, completing in 82.41 milliseconds. First call waits 0.01 milliseconds, installation takes 7.94 milliseconds. The first screen includes 2,082 bytes of the door module, with an additional 1,724,222 bytes loaded later. Total saves 49,700 bytes compared to a monolithic approach. Intentionally delaying sub-module response until three seconds after channel connection, first call waits 2,433.95 milliseconds, installation takes 4.95 milliseconds. First frame is delayed by 3.67 seconds compared to normal splitting. Only door function wait is directly measured as a bottleneck. The full difference cannot be attributed to splitting. Preload begins after the first non-black frame. Latency in the first frame cannot be attributed to response delay.

| Approach | Character double-click dequeue time (ms) | I key dequeue time during loading (s) | After entering the map, dequeue on I key / first observed frame completion (milliseconds, median) |
|---|---:|---:|---:|
| Control retaining unused sections | 2.36 | 11.35 | 3.12 / 4.40 |
| Monolithic | 0.70 | 9.86 | 2.73 / 4.49 |
| Three modules with -Oz | 0.84 | 10.18 | 2.06 / 4.82 |
| Standard split | 2.95 | 10.45 | 3.01 / 4.48 |
| Delayed response | 1.35 | 0.29 | 1.32 / 3.60 |

A [timing script](../tools/s8/timing-serve.mjs) appends a timestamp zone at the end of the input ring, without modifying original records or game memory. A checkpoint is taken before the page is released to the production slot, and the game thread writes back the timestamp after copying input and before releasing the slot. All times are converted to microseconds using a common time origin, with the final slot and 32-bit timestamp overflow handled accordingly. During loading, only one 'I' key is sent. After entering the map, the inventory is toggled ten times. The next frame render may originate from a frame already being processed and does not represent the actual screen display of the keypress effect. Delayed response alters the loading phase at which the keypress arrives, and a single probe may be consumed before a subsequent long task begins. A 0.29-second latency does not indicate smoother performance. The first two runs failed to complete login or exited normally and are therefore excluded. Subsequent work prioritizes segmented processing of the initial map sync initialization, measuring input wait times between segments.

**Real-game exception.** Normal, volume-optimized, normal splitting, and delayed splitting each experienced three RaiseException instances: two at `ZException` at address `00a60be5`, and one at address `406d1388`. Both C++ frame processing and return address chains during the two instances matched the monolithic case exactly. To verify actual cross-module execution, `fn_00a60bb7` and `hot_00a60bb7` were moved along with the original 542 functions into a diagnostic submodule. Counter increments occurred at function entry in both instances, and upon receiving the exception in the main module, the values were recorded as (1, 0) and (1, 1). The first gate function triggered early loading, followed by successful login, map entry, inventory operations, return to login, and normal exit. This diagnostic altered the loading timing, rendering timing data unsuitable for scheme selection. Here, only the control flow and recovery of these two actual paths were verified. Independent C++ trials separately measured exception payload and destructor invocation counts.

Perform volume testing and link-based product comparison first, then run the following command. The timing service runs only in local test mode. Account input comes from an isolated test environment. Regular group uses timing-runner. Volume group adds `--size-build`. Normal split adds `--lazy-split`. Delayed and error groups use timing-held-runner and timing-eh-runner respectively, retaining `--lazy-split`. Each group must retain the client's play.log and server's cosmic.log.

```sh
python3 tools/s8/split.py --lazy
python3 tools/s8/split.py --lazy --exception-trial
node tools/s8/timing-serve.mjs
node tools/bin/timing-runner.mjs --test --strict-aot --image-pack --brotli --play --online --local-cosmic
node --test tools/s8/timing.test.mjs tools/s8/field-workers.test.mjs
PYTHONPATH=tools/s8 python3 -m unittest test_selection_evidence test_defer
```

### S8.5 first map stalls and input measurements

Local Cosmic copy, Chrome, strictly static monolithic Wasm, channel 2. Each group imports 17 files on first run, normally returns to title and exits. Upon re-launching from the same origin, all 17 files must be matched. One pair per version, serving as localization samples. Stability and compliance cannot be determined from this alone. Original steps, inputs, builds, and script summaries are available in [performance.json](../reports/performance.json) under `s85`.

| Build | Cold first map frame | Warm first map frame | Cold load I key dequeue | Warm load I key dequeue | After entering the map, use the I key to dequeue the median value (cold / warm). |
|---|---:|---:|---:|---:|---:|
| baseline, per-stage timing | 14.797 s | 9.516 s | 10985 ms | 6258 ms | 4.79 / 2.35 ms |
| pump, poll during manager initialization | 14.571 s | 9.444 s | 363 ms | 1.95 ms | 3.12 / 1.44 ms |

In baseline cold start: skill takes 3871 ms, quest takes 5759 ms. Both spend 223 ms reading map pages, 44 ms decompressing, 3660 ms processing attributes. The remaining 5703 ms includes object construction, call, and dispatch wait times. In warm start: skill takes 2524 ms, quest takes 3680 ms. Times are measured within nested thread intervals with mutual exclusion per current thread. Channel time encompasses the entire duration from character selection to receiving connection confirmation and cannot be attributed to network transmission. Texture timing covers only the synchronization overhead when the browser submits frame buffer writes.

Starting from the pump, a static pointer event is sent every 125 ms to the character's double-click position via the normal input pipeline. Record the timestamps of event emission, dequeue, and completion of the next frame submission. Isolate one load-phase I-key and ten in-map I-keys. The next frame may still be black. Inventory visibility timing is unverified. The pump observes 115/115 and 74/74 probes under cold and warm starts, respectively. Cold start dequeue median is 2.51 ms, P95 is 1744 ms, with a maximum of 2371 ms. The longest wait occurs prior to skill initialization. Despite the I-key being dequeued during warm start, the next frame still waits 6545 ms.

During login phase backend manager trials, the 8-slot thread pool failed to create new threads. The 9-slot build could start, but encountered runtime termination during skill initialization, with the stack showing a condition variable's timed wait. The failure persisted even after enabling fast dispatch. The implementation has been reverted. Failed samples are excluded from latency comparison. Going forward, only decoding work without runtime object dependencies is delegated to a standalone Worker.

#### Input queue during loading

gap performs a check every 2048 dispatches in the foreground main thread. If the regular polling has been interrupted for 8 ms, it saves the register state and thread error code, processes a batch of input, and restores the context. Each batch processes at most 255 events, merging adjacent hover movements without key modifiers, preserving accumulated displacement, clicks, drags, key presses, scroll, and focus boundary changes. After events are dequeued, the client program must still process the messages and perform rendering.

| Trial | First map frame | Probes observed / sent | Dequeued median / P95 / maximum (ms) | Maximum time to next frame (ms) | I key dequeue during loading (ms) | Median after map entry (ms) |
|---|---:|---:|---:|---:|---:|---:|
| gap cold | 16.055 s | 127 / 127 | 4.79 / 21.91 / 397.09 | 14255.82 | 6.02 | 3.57 |
| gap warm | 10.224 s | 81 / 81 | 4.76 / 8.05 / 466.91 | 8785.76 | 4.19 | 2.70 |
| cache2 cold | 15.627 s | 124 / 124 | 4.86 / 39.82 / 472.87 | 13926.01 | 5.45 | 2.69 |
| cache2 warm | 9.921 s | 79 / 79 | 4.61 / 106.00 / 480.35 | 8527.21 | 5.89 | 3.45 |

During the gap measurement period, concurrent compilation occurred. cache2 used the same Wasm binary and separate test scripts, without replacing the default browser cache. Warm start recovered 342202 index entries, with a total of 378519 hits. In all four rounds, a near-half-second delay in the input queue appeared after joining the channel, still exceeding the first-phase budget. The probe count through the input ring cannot confirm that each event triggered a game operation.

cache2 caches only independent strings and numeric values. Reusability is determined by resource name, file size, modification time, explicit import status, and version. Upon file replacement, existing blocks are verified, retained archive lines are preserved, new block checksums are recalculated, and the file header is published. The original C++ loader continues to validate type, length, and range. Node tests cover identical-sized replacements, mixed archives, corrupted tail blocks, write interruption, and space exhaustion. Full browser regression for custom WZs remains unverified.

#### The 500 ms connection sleep and visible response

Comparing decoded instructions with actual call logs, `0x0049500e` pushes 500, and `0x00495013` performs an indirect call to Sleep with return address at `0x00495019`. This wait occurs during both connection to the login server and the channel server. The wait test segment handles all 20–2000 ms foreground sleeps. Channel builds only process calls with the aforementioned return address, a wait duration exactly at 500 ms, and foreground thread context. All other paths retain original behavior. During segmentation, maximum sleep is capped at 8 ms, with deadline unchanged. The two actual waits after character selection are 500.615 ms and 500.540 ms.

| Trial | First map frame | Probes observed / sent | Dequeued median / P95 / maximum (ms) | I key dequeue during loading (ms) | Median after map entry (ms) |
|---|---:|---:|---:|---:|---:|
| wait cold | 15.743 s | 124 / 124 | 5.02 / 14.42 / 111.72 | 2.62 | 2.02 |
| wait warm | 10.065 s | 79 / 79 | 5.15 / 8.03 / 8.42 | 0.90 | 2.15 |
| channel cold | 14.337 s | 114 / 114 | 4.13 / 11.30 / 50.105 | 4.53 | 4.44 |
| channel warm | 10.203 s | 81 / 81 | 4.13 / 7.96 / 8.79 | 8.06 | 3.95 |

Channel meets the first-stage input queue target in both runs. Cold start exceeds final budget by 0.105 ms. First map frame time still fails to meet first-stage target. Two runs are insufficient to demonstrate improvement or regression.

The I key opens the inventory after map entry. The time from key press to next frame submission is 11.221 s and 7.308 s, respectively. Under the current map, character, and window position, 16-bit upper-screen pixel samples are taken at 4-pixel intervals, focusing on near-white pixels. Combined with pre- and post-map screenshots and ten open/close cycles, 1500 sample points are used to distinguish inventory toggle events. The first frame exceeding this threshold occurs at approximately 11.57 s and 7.64 s, with median visible changes across ten open/close cycles at 46.44 ms and 38.40 ms. This frame signature is valid only for diagnostic purposes in this group and cannot serve as an acceptance criterion for other maps. It has been confirmed that cross-scene operations persist even after queue time reduction. A strategy for single-press optimization remains to be defined.

Script and test conditions are specified in [S8.5 Measurement Description](../tools/s85/README.md). No retesting of job progression paths has been conducted. Real custom resource handling, tile re-rendering on re-login, exception rollback, audio preparation latency, network wait time breakdown, and stable frame time require independent verification.

#### Blocking game keys during loading

Upon user decision, keys use the same Wasm as the channel. When connecting to a channel via the web client, keyboard input is blocked. Keyboard input is restored when the map transitions from black screen to a content-rendered frame. This rule applies to subsequent map black screens as well. Keys previously handed off before loading are released once. Keys held during loading must be released before re-pressing. Recovery paths are retained upon returning to login server, connection failure, window blur, or popup. Mouse, scroll wheel, and focus are passed through uninterrupted.

| keys replay | First map frame | Blocked keyboard events / keys still held | Pointer events observed / sent | Pointer dequeue median / P95 / maximum (ms) | Median I key dequeue after map entry (ms) |
|---|---:|---:|---:|---:|---:|
| Cold start | 15.545 s | 2 / 0 | 123 / 123 | 4.93 / 11.59 / 59.005 | 4.48 |
| Same-origin restart | 9.767 s | 2 / 0 | 78 / 78 | 3.09 / 7.15 / 7.615 | 3.63 |

During two loading cycles, pressing I did not open the inventory. Pressed and released I inputs were shielded and did not enter the shared queue. `loading_us` is reported as null. After each map transition, pressing I ten times correctly sequences the inventory open/close. Based on on-map near-white pixel variation estimates, the first inventory open after map entry takes approximately 285 ms and 246 ms, with median visible change across ten open/close cycles at about 43 ms and 41 ms. The initial open involves additional work, and the root cause remains undetermined. Map transitions use a screen brightness heuristic, though coverage is lacking for transitions without black screen or extremely dark maps. Skipping startup animations and login input processing follow existing rules.

#### Cooperative preloading during login

Use the `--warm` candidate with `tools/s85/build.sh`. Launch an independent guest stack after the login animation has been displayed and both skill and quest initialization entry points are fully initialized. Use the original constructor and shared scheduler to sequentially execute five skill steps and three quest steps. When encountering a read from the original manager, wait according to original rules, preserving task context, deferring destruction, and enabling synchronous initialization fallback. Preload only global tables unrelated to the character. Global table entries have not yet been partitioned by current job.

Prior to the pre-load thread triggering render readback, it could not access the JS tasks from the submission thread. The owner delegates the readback to the game thread holding the task, limiting the total amount of data written to OPFS to 32 MiB and writing it in submission order. The boost is skipped only when there are no pending readback tasks and the triangle list is empty. It reduces the trigger time from 2 seconds after the first qualifying Present to 0.5 seconds, granting the background thread a 3 ms time slice, and performs a 5 ms timeout check on input while waiting for initialization to complete. The original startup path remains independently buildable.

| Group | Selection to first map frame (s) | Preload wait (ms) | Pointer events observed / sent | Dequeue median / P95 / maximum (milliseconds) | Median key dequeue after map entry (ms) |
|---|---:|---:|---:|---:|---:|
| owner cold | 9.929 | 3255.47 | 78 / 78 | 7.52 / 2782.71 / 3158.45 | 5.00 |
| owner warm | 4.041 | 270.15 | 31 / 31 | 4.61 / 115.56 / 240.84 | 4.11 |
| boost cold | 5.082 | 0.07 | 38 / 38 | 4.58 / 39.37 / 109.60 | 1.64 |
| boost warm | 3.063 | 0.02 | 24 / 24 | 3.13 / 8.62 / 11.87 | 4.19 |
| fast cold | 7.599 | 317.12 | 59 / 59 | 4.54 / 10.07 / 118.17 | 3.66 |
| fast warm | 3.078 | 0.02 | 24 / 24 | 3.65 / 9.02 / 9.07 | 3.60 |

fast and boost use the same Wasm. After the second Escape, 4.5 seconds are omitted. During the fast phase, semantic compilation comparison continues, making it impossible to infer the causal effect of login dwell time using the difference between the two groups. Each group contains one cold and one warm data pair. In the fast group, both rounds show zero page discards, page merges, first-map pending-release events, and shared queue remainder events. On each load, the "I" key is pressed once—both press and release do not trigger game entry. For each of the ten consecutive open/close actions after the first map, the corresponding screen change must be observed before the next key press and within 800 ms.

| Group | Probe emission to next frame median / maximum (milliseconds) | First inventory opening / median visible response over ten open-close cycles (ms) |
|---|---:|---:|
| boost cold | 844 / 3158 | 294 / 42 |
| boost warm | 409 / 1749 | 202 / 40 |
| fast cold | 2091 / 5717 | 302 / 45 |
| fast warm | 394 / 1747 | 215 / 44 |

Mouse input begins approximately 5.4 seconds after the first map frame. Response visibility describes operations in the inventory at this moment. The exact first actionable timestamp remains unmeasured. Mouse events during black screen, even if promptly dequeued, may not be processed until the first map frame for the next screen submission. Audio module boot-up and warm-up times are 252 and 26 milliseconds respectively, with node creation taking 6.70 and 2.25 milliseconds, occurring during the startup phase. Synchronization network bridging latency within the character selection window totals 5.51 and 3.19 milliseconds respectively. This does not include asynchronous waits for server responses. Texture statistics only count page submissions. Additional initialization latencies include construction, scheduling, and waiting, and cannot be fully attributed to CPU time spent in object instantiation.

Repeat tests with file-level caching and Boost show cold start first map frame time of 8.089 seconds and warm start first map frame time of 2.610 seconds. During warm start, the actual I-key input occurs approximately 230 milliseconds after the first map frame, allowing normal inventory opening. The original fixed delay could not guarantee input timing during loading. Replay samples were not counted toward pass criteria. Subsequently, input is triggered upon detection of fade-out, retaining the original requirement of one suppression and ten normal operations.

fade uses the same Wasm, file-split caching, and fast character selection, sending input during fade-out. Cold and warm first-map frame times are 7.229 and 3.185 seconds respectively. Both cases intercept one press and one release event. Zero page discard, merge, and two-level snapshot backlog occur during first-map frame. Cold start median, P95, and maximum dequeue times for 55 pointer samples are 4.57, 52.93, and 111.51 milliseconds. Warm start for 25 samples are 4.58, 7.46, and 7.78 milliseconds. Maximum wait time to next frame is 5382 and 1813 milliseconds respectively. Peak pending write cache block size is 4,123,404 bytes and 0 bytes respectively. Warm start achieves 358,573 attribute record hits during task construction.

Fade cold and warm start frame time after input queue dispatch have median values of 5.34 and 4.32 milliseconds, respectively. Cold start exceeds the 5-millisecond budget. All ten rounds of inventory open/close operations match perfectly. First map frame visible latency is 299 and 214 milliseconds, with open/close visible median latency at 60 and 46 milliseconds.

Login preloading was opt-in for this trial. The standard Wasm build now enables it. Test cancellation on character changes and disconnects, measure uninterrupted scheduler occupancy and repeat under comparable load. The longest cold-start pointer dequeue exceeded the final 50 ms target. This sample cannot establish consistent first map times of 5 s cold and 3 s warm.

#### Per-file caching and custom WZ replacement

The web page defaults to using the same-origin OPFS `properties-v2.bin`. It stores scalar and string records that are reconstructible, with runtime pointers and object graphs constructed in-process during execution. Explicit imports invalidate the file's lines. Other lines are reused based on filename, size, and modification time. Reconstruction occurs when format version mismatches are detected. During C++ read operations, checksums, line boundaries, and types are validated block-by-block. Unit tests verify 16 mappable WZ indices, mixed blocks, truncation, corruption, interruption, and storage exhaustion scenarios. Direct browser storage of externally modified files while preserving all metadata beyond identifier scope is permitted.

Custom uses Boost Wasm with cooperative preloading. Web resource module matches official source code. Initial import loads 17 files. On restart, a Quest.wz copy of 5,993,452 bytes is generated from a temporary OPFS, with only the comment byte at offset 16 modified. Import and read-back validation is performed via the official character selection entry point. The original game files remain unaltered. The next round imports 1 file and reuses 16, retaining 10,615,542 bytes and 214,348 index entries. During skill phase, 229,767 hits are recorded. During quest phase, 127,818 new records are saved. This test covers selection, failure, and re-parsing. Task rule changes compatibility is not verified.

| Stage | First map frame (s) | Pointer events observed / sent | Dequeue median / P95 / maximum (milliseconds) | Median / maximum time to next frame (ms) | Median key dequeue after map entry (ms) | First inventory opening / median visible toggle (ms) |
|---|---:|---:|---:|---:|---:|---:|
| First import | 7.435 | 57 / 57 | 4.60 / 27.61 / 112.86 | 1929 / 5431 | 3.42 | 313 / 48 |
| Replace quest file | 3.030 | 23 / 23 | 2.90 / 7.80 / 77.32 | 638 / 2014 | 3.79 | 228 / 45 |

Both rounds completed load key masking, ten open-close cycles after map entry, exit, and local end-to-end validation. Data is available in `s85.custom` of the [performance report](../reports/performance.json). The second round's warm start indicates a same-origin restart, including one actual build replacement.

#### Dedicated Worker for file replacement

Rows are reloaded in the temporary browser by replacing the official resource module with the same-sized Quest.wz. A standalone Worker takes over a transferable buffer of 16,087,142 bytes, validates and compresses intact blocks in original order. Finally, 10,615,468 bytes are retained, and 214,345 index entries are recovered. The buffer size describes only the primary data region during this migration. The peak memory usage of the browser process was not measured.

| Read | Send to Worker including startup and queueing | Total filtering time | Slices | Longest slice | Return including queueing | Rewrite and publish |
|---:|---:|---:|---:|---:|---:|---:|
| 4.93 ms | 6.15 ms | 75.71 ms | 25 | 3.38 ms | 0.39 ms | 8.96 ms |

Testing covers recovery of Worker termination after buffer handoff. File integrity is preserved prior to write. Upon takeover failure, the original thread re-reads and processes according to the same rules. Normal first-load and all-hit startup bypass migration. Independent Workers process only cache blocks independent of runtime objects. Initialization still waits for migration completion. OPFS read/write remains in the game thread. Skill and quest construction during login continues using cooperative scheduling. Migration logs from an earlier test under identical conditions were truncated and excluded from this table.

Cold start and partial reconstruction first map frame times are 7.513 seconds and 3.673 seconds, respectively. Pointer probe recovery counts are 58 and 27, respectively. Cold start median / P95 / maximum is 6.41 / 48.23 / 102.54 milliseconds. Partial reconstruction is 4.59 / 8.58 / 73.79 milliseconds. After map entry, median input queue dispatch times are 4.18 and 3.24 milliseconds. Both load scenarios suppress input. Median visible latency over ten open-close cycles are 48.82 and 45.13 milliseconds, respectively. Audio captures 12 full 48000-frame windows per round, with no clipping or buffer underflow. Page records only the first twelve non-silent windows and complete windows exhibiting anomalies, excluding the tail portions of windows not yet full prior to exit. This replay does not demonstrate that migrating the Worker reduced total map entry time.

#### Cooperative scheduling and time to first action

Slices begin preloading from the first present that satisfies the condition, eliminating an additional 500 ms delay. Timer pauses upon scheduler handoff and resets to 3 ms budget upon regaining scheduler rights. Thread switching within imported functions no longer consumes budget for the next slice. Statistics track the wall-clock time during which the preloading thread holds scheduler rights continuously, including system preemptions, proxy synchronization, and host calls. The gap between two explicit yields in the old system is not mixed with the new metric.

| Rapid character selection | First map frame (s) | Total preload time / time holding scheduler (s) | Intervals over 4 ms / total intervals | Longest (ms) | Pointer median / P95 / Maximum (milliseconds) |
|---|---:|---:|---:|---:|---:|
| slices cold | 5.366 | 19.63 / 12.39 | 53 / 5960 | 9.14 | 6.05 / 44.20 / 78.87 |
| slices warm | 3.076 | 12.57 / 8.12 | 12 / 4274 | 13.49 | 3.78 / 8.95 / 10.05 |
| early cold | 4.790 | 18.52 / 11.42 | 40 / 5787 | 11.48 | 5.55 / 63.98 / 137.82 |
| early warm | 3.992 | 13.52 / 8.36 | 27 / 4340 | 8.84 | 5.90 / 32.43 / 66.49 |

After early transition to the first map, immediately press I. Time starts from the first map frame. Character selection is measured from when the character column becomes visible, starting from the first double-click. The first successful execution represents the upper bound of operability for this operation. It cannot be inferred that all map operations are ready.

| Scenario | Key press (ms) | Dequeue (ms) | Next frame (ms) | Inventory visible (ms) | Selection to visible response (s) |
|---|---:|---:|---:|---:|---:|
| Cold start | 20.08 | 27.71 | 60.65 | 377.52 | 5.167 |
| Same-origin restart | 21.63 | 24.66 | 179.48 | 535.64 | 4.528 |

The first map frame is still fading in. Cross-validated against historical screenshots from boost, slices, custom, and rows groups using consistent light-dark differences. Cold start: 7497 / 7971 bright spots matched, 7939 / 7971 dark spots matched. Warm start: 7887 / 8229 and 8221 / 8229, respectively. All ten open-close sequences matched. Both load triggers intercepted twice. cross-phase long-press residue is zero.

In the early cold run, the first map frame snapshot showed 1 event in the shared queue. Probe 38 was sent about 3.87 ms before the first frame and dequeued about 1.19 ms afterward, before the first key press. The report retains this nonzero snapshot. The game coalesced 1 event over the cold session and 0 over the warm session. All four runs had zero page drops, page merges, pending publications and pointer probes left unobserved at exit.

#### Foreground input polling frequency

Gaps and Pulse both utilize cooperative preloading and the same rapid job selection. Each performs an input deadline check every 2048th and every 256th frame in the foreground. Both retain an 8 ms input polling deadline, allowing the original normal message loop to consume inputs earlier. Gaps initially overlaps with semantic test compilation. One sample pair per group.

| Replay | First map frame (s) | Pointer dequeue median / P95 / maximum (milliseconds) | Number of processing intervals exceeding 20 ms / Maximum (milliseconds) | Median key dequeue after map entry (ms) |
|---|---:|---:|---:|---:|
| gaps cold | 5.629 | 6.00 / 58.79 / 87.51 | 20 / 141.31 | 3.72 |
| gaps warm | 3.445 | 5.62 / 7.64 / 7.99 | 1 / 24.89 | 3.57 |
| pulse cold | 5.862 | 5.15 / 14.58 / 74.17 | 16 / 135.56 | 2.52 |
| pulse warm | 3.238 | 3.78 / 7.82 / 8.61 | 0 / none | 2.90 |

In all four character selection intervals, every recorded timer sleep over 20 ms came from the original channel Sleep(500) executed in slices. No blocking scheduler wait on the main thread exceeded 20 ms. Polling gaps, waits and sleeps can overlap, so their durations cannot be added. The recorded PC identifies the next poll and cannot establish the duration of a function on its own. More frequent foreground polling still left cold-start gaps over 130 ms. First map time and input delays did not change consistently. Keep the interval of 2048 dispatches. Next, measure long synchronous calls, resource reads and Wasm memory growth and check whether they coincide with these gaps.

#### Lazy Wasm compilation during first map entry

In the isolated Chrome environment for rapid job selection replay on local machine, record the Worker's CPU sampling, V8 compilation events, and eight synchronized imported call durations from login completion to the first map frame, capturing only the intersection between character selection and the first map frame. Align timestamps with two page markers. Drift across all four instances remains below 0.04 ms. The initial hot-start trial lacked the first 166 ms and is excluded from the table. Retesting introduced an 800 ms delay before the double-click to align sampling startup. Sampling introduces additional load. None of the following pairs can be used for release budgeting.

| Sample group | Selection to first map frame (s) | At least 0.5 ms of compilation delay per total (in milliseconds) | Longest individual compilation (ms) | Pointer dequeue median / P95 / maximum (milliseconds) |
|---|---:|---:|---:|---:|
| cpu2 cold | 6.039 | 154 / 922.22 | 140.44 | 5.43 / 57.52 / 87.50 |
| primecpu cold | 5.469 | 151 / 554.82 | 43.78 | 4.67 / 9.18 / 88.14 |
| cpu2 warm | 3.469 | 0 / 0 | None | 4.60 / 11.66 / 13.94 |
| primecpu warm | 3.541 | 0 / 0 | None | 5.09 / 12.96 / 15.77 |

In the control group cold start, the 157.39 ms polling interval starting at 3778.47 ms covers the 140.44 ms wasm.CompileLazy. The symbol table points to fn_005cac3d. The other four larger entry points are 0092efe9, 00855d02, 0067cf06, and 00930b27, collectively consuming 364.48 ms. CPU sampling shows dispatch_one includes the initial engine invocation overhead. No long calls covering this segment are observed in the synchronous import records.

The primecpu triggers the initial invocation of these five static functions via a separate thread during the login animation. The empty context returns immediately without reading or writing game state. Cold and hot thread execution times are 419.54 ms and 0.10 ms, respectively, both completing before channel connection. In the character selection compilation log, none of the five targets appear again. Hot start shows no verifiable performance benefit. Cold start retains a 143.41 ms delay. Out of 573 samples, 406 are in waiting state, with call stacks containing the 006ec58b loop's scheduling check. The next step, upon regaining execution priority in the main thread, performs input inspection.

Raw traces remain local. The performance report's s85_profiles section includes digests, clock error, raw intervals and symbol table digests. On the tenth inventory action of the cpu2 cold run, the bright pixel count fell from 2246 to 1574, still above the closed threshold of 1500. Keep this as a failed visual check. The other three runs each matched all ten states. All four loads blocked both press and release of I. The shared queue was empty on every first map frame.

#### Resuming the scheduler and sampling character selection

Resume the pre-warm test with added cycle checks. After the main thread is handed back execution and releases the scheduler lock, if it is in a non-atomic region and the input deadline has elapsed, invoke the existing input polling routine. Retain independent checks for tail jump, recursive protection, register, and LastError recovery. The independent Worker does not participate in input dequeue. On double-clicking and releasing a character, dispatch the first static pointer event. Thereafter, every 125 ms. The following two groups use the same Wasm and both disable CPU sampling.

First-time quick character selection cold and warm start frame times were 4.459 and 3.371 seconds, respectively. During cold start, all 37 probes were dequeued, with the 37th probe issued 7.44 ms before the first map frame and dequeued approximately 6.11 ms after the first map frame. The input log start point aligned with 4.80 ms after the first map frame, resulting in an intersection. Although inventory opening events were observed, this does not confirm that the input queue was empty prior to the first keypress. The full pair of results are saved in the performance report s85_retries and are excluded from pass criteria. Retesting aligns the timing of input de-queue and visual response to the same clock tick, with delayed log printing. The requirement remains that all events in the first map frame snapshot must be dequeued prior to the first keypress.

Regression test resume2 cold and warm first-frame times are 5.906 and 3.236 seconds, respectively. Both runs meet the first-phase first-frame goal, but have not yet stabilized at 5 seconds and 3 seconds. The table below groups data by event publication timestamp, in milliseconds. Columns show median, P95, and maximum values, respectively. The final column indicates the time until the next received frame, which cannot be used to infer that the operation has been displayed.

| Stage | Samples | Pointer dequeue | Next frame |
|---|---:|---:|---:|
| Cold, double-click to channel | 4 | 1.77 / 3.16 / 3.16 | 68.19 / 257.27 / 257.27 |
| Cold, channel to fade | 11 | 6.83 / 14.09 / 14.09 | 30.26 / 447.25 / 447.25 |
| Cold, fade to first map frame | 33 | 6.30 / 19.50 / 34.05 | 1930.13 / 3805.14 / 3929.34 |
| Warm, double-click to channel | 1 | 0.60 / 0.60 / 0.60 | 17.49 / 17.49 / 17.49 |
| Warm, channel to fade | 10 | 5.11 / 13.95 / 13.95 | 8.42 / 496.79 / 496.79 |
| Warm, fade to first map frame | 15 | 3.78 / 6.64 / 6.64 | 976.77 / 1852.32 / 1852.32 |

Both first-map queue entries were empty. I-key press and release during load were intercepted and not included in dequeue timing statistics. Cold and warm start I-key presses occurred 24.91 ms and 19.21 ms after the first map frame, respectively. Character inventorys became visible 415.14 ms and 447.91 ms after the first map frame, respectively. Median dequeue times for ten key presses were 3.31 ms and 2.46 ms. Both runs passed independent screenshot comparison and strict static exit validation. No clipping or drop frames were observed in any of the 12 audio windows. Full audio coverage was not achieved.

Cold and hot linearity memory peaks are 707.63 MiB and 710.56 MiB, respectively. Guest heap usage sampling maximums are 86.46 MiB and 82.55 MiB. Background maximum continuous occupancy is 30.55 ms and 18.00 ms, with segments exceeding 4 ms occurring at 105/6280 and 7/4205. Polling fixes do not resolve the issue of no new frames during loading black screen periods. Global table preloading and precompilation remain experimental options.

#### Loading input on a round trip through Ludibrium

Isolate Cosmic's synthetic character from 220010300 to 220000000, then return to origin. Use the same strict static Wasm via resume2. Before the first black frame triggers filtering, hold the left arrow key. Verify automatic release. During black screen, release the left key, press and release Escape, hold the right arrow, and move the mouse 1000 times. After losing focus, restore focus, release the right key, then press I. After re-rendering, send repeated and released I presses, then press I twice to verify inventory toggle. Key and pointer pressure are generated via a temporary page. Actual operations during teleportation and map entry are sent via the browser input interface.

The queue log for the first travel is truncated at the 160th character and is used solely as a reference for in-map screenshot comparison. Subsequent replays use the full log. Each retest map transition submits only four non-movement records: left direction key press, auto-release, focus loss, and focus restoration. A long press recorded at load completion is intercepted upon recovery, with both repeat and release actions blocked. Each page merge includes 746 movement entries, none discarded. No pending or consumable records exist at the first frame or 400 ms later. On exit, the total number of publishes is cross-verified against the actual number processed and merged by the game.

| Replay | Selection to first map frame (s) | Round-trip blackout (ms) | Total published / delivered / coalesced by game | Highest window P95 / longest frame (ms) |
|---|---:|---:|---:|---:|
| travel2 cold | 4.596 | 2172 / 588 | 710 / 206 / 504 | 13.25 / 2983.60 |
| travel2 warm | 3.278 | 1840 / 549 | 701 / 197 / 504 | 10.30 / 1819.89 |
| travel3 cold | 5.199 | 2482 / 606 | 715 / 211 / 504 | 12.80 / 3258.75 |
| Replace Quest.wz in travel3 and restart. | 2.555 | 1648 / 553 | 694 / 190 / 504 | 10.52 / 1629.66 |

Each server instance confirms four WarpCommand requests. Each session presses I key 14 times, with each press resulting in enqueue and next frame time. Across 12 audio windows per session, no dropped frames or clipping is reported. Upon file reload, 16 WZ files are reused, and Quest.wz is reimported. The Worker splits the file into 26 segments, with maximum migration latency of 3.735 ms. Windows include map transitions and exit events, still exhibiting second-level long frames. Raw segmented data and screenshot summaries are included in performance report s85_travel.

The bright town background affects brightness classification. Using a single town reference, only 2687 / 3060 points were darker when the window closed in the travel2 cold run. With a separate reference shared by the cold and warm travel runs, the two travel3 closures in town still scored only 1497 / 1846 and 1580 / 1832. Both fell below the original 90% threshold and remain inconclusive. Manual inspection of the travel3 cold run screenshot confirmed that the window closed. A separate check then compared fixed areas of the title and tab bars. All 1600 green-channel samples matched the four original reference screenshots in all eight open states. Only 49 to 96 matched after closing. We added this check after investigating the brightness classifier's false positives, so it does not qualify as a preplanned independent blind test.

#### On-demand job skill books

Three independent rapid character selection and Ludibrium round-trip tests, conducted within the local isolation suite using the same character and map as travel2, show effectiveness only when the original build of the login preloader returns address 0075c61a. The original enumerator handles resource selection and reference establishment. Skill query 0075c755 and full book query 0075c70a continue to read from the two tables of the original manager, executing 0075c858 for the first time on the same receiving object. The book ID is derived by dividing the skill ID by 10000, matching the original validation at 0075cb21. Unconsumed parameters are released in original order prior to the skill manager's destruction. The tool validates digests, linked symbols, request uniqueness, delivery, and cleanup counts of four generated functions. Simulation call tests cover recursive lookups and repeated queries. Actual replay does not trigger recursion.

In both cold and warm runs, books deferred 68 skill books, built 11 and released references to the remaining 57 before exit. Work before the first map frame took 489.99 and 252.79 ms respectively. The first request for ID 2100 came before the first map frame on cold start and after it on warm start. The hinted trial restored early construction during login for just the 10 books requested before that frame on both runs. Other books still use the first-access path. The priority list comes from one character. Its performance on other jobs and relevance to the wider server population remain unverified.

Quests cannot use the same deferral strategy. For every quest, 0071dcd0 calls 0071e1d6, which updates global indexes at manager offsets including 0x88, 0xd0, 0x1e0 and 0x240. On first map entry, 00a08a2b reads 0x240 through 00a08a93. Skipping quests the character has yet to accept would change that list. Keep the original quest initialization order for now.

| Build and replay | Skill setup (s) | Quest setup (s) | Selection to first map frame (s) | Maximum pointer dequeue during selection (ms) |
|---|---:|---:|---:|---:|
| books cold | 1.71 | 12.76 | 5.404 | 52.31 |
| books warm | 1.13 | 7.49 | 3.370 | 9.56 |
| hinted cold | 2.43 | 12.31 | 4.492 | 17.97 |
| hinted warm | 1.62 | 7.95 | 2.676 | 15.58 |
| hinted2 cold | 2.39 | 12.44 | 4.623 | 35.89 |
| Replace Quest.wz with hinted2 and restart. | 1.64 | 10.81 | 3.194 | 8.53 |

The first two columns show cumulative wall-clock times for backend steps, including dispatch latency. All six samples completed these preparations before the first character selection, so the time from character selection to first map frame cannot be directly reduced by these values. The hinted and hinted2 variants use the same Wasm. Both regular cold and warm starts achieved target times of 5 and 3 seconds, respectively. Independent cold start retests remained under 5 seconds, though file replacement on restart exceeded 3 seconds. After file replacement, 16 files were reused with cache migration across 19 slices, with a maximum latency of 5.21 ms, exceeding the 4 ms budget. Therefore, stable performance cannot be declared based on these results.

The standard Wasm build now enables lazy skill books. Initial skill book priority validation was performed only for the specified set of characters and resources. Additional verification for other classes, traversal order of special skill IDs, and paths bypassing the two standard query entry points remains pending. Data is available in performance report s85_books.

All 12 cutscene brightness evaluations across three groups were uncertain. Original counts retained. During independent header bar checks, 1600 samples were hit upon each open, dropping to 45–91 upon close. Queue and reference count were verified upon each session exit. Both pre-fetch replay groups constructed book #2100 only after the first map frame, taking 17.09–24.14 ms. Additionally, cleanup was performed for 57 unrequested books. Retesting did not include any skill casting or individual verification of skill effects.

### Per-file migration and a failed town return

Replace Quest.wz with the same size, reusing the other 16 files. After integrity verification, merge and relocate consecutive retained rows. Blocks without deleted rows retain previously validated checksums. Mixed blocks are recalculated. If length or archive ID is invalid, the entire block and all subsequent content are not published. After each block is processed, check the 2 ms budget. Move single-block processing to a synchronous function. The outer layer yields execution rights and records the slowest fragment.

| Replay | Filtering work (ms) | Slices | Maximum (ms) | Read / write (ms) |
|---|---:|---:|---:|---:|
| hinted2 original row-by-row copy | 60.88 | 19 | 5.21 | 2.97 / 14.62 |
| hinted3 contiguous copy | 41.80 | 19 | 5.82 | 3.82 / 10.93 |
| objects separate single-block function | 34.63 | 15 | 3.78 | 4.03 / 25.49 |

Each instance approximately 14.76 MB, with variations in content and scheduling timing. The `objects` module uses a Wasm with additional timing, performing the slowest in the second stage. Write time increases, and the time saved by background filtering cannot be considered a benefit in the first map frame.

hinted3 cold start second map transition black screen duration: 11.87 ms. First frame shared ring retains 3 records, then resets to zero. Entire session page publish count: 710, game consumption: 206, merged: 504, no discard records logged. No per-frame timestamp confirms which three entries cross-frame, thus retained in performance report s85_travel_rejected. Not considered passed. Objects: in subsequent four map transitions, first-frame queue is empty. Two screenshot brightness values are uncertain. Four title bar matches pass. This build lacks task details and is excluded from object timing comparison.

### Waits during manager and object construction

The objects2 trial moves timing outside guest_call. That function receives game returns via setjmp. Some translated entries may bypass the ordinary C++ call stack on return. For the first entry of each manager, record calls to the original constructor, nested resource processing and intervals when execution yielded. Both runs produced equal construction counts and closed every pause and construction timer. All values are in milliseconds. Some columns include others, so do not add them.

| Sample | Objects | Manager entry | Time yielded | Child object construction | Time yielded during construction | Construction time excluding yields and nested resource processing |
|---|---:|---:|---:|---:|---:|---:|
| Cold skill books | 13 | 1734.42 | 410.20 | 1461.41 | 323.49 | 776.35 |
| Cold quests | 2807 | 11554.94 | 4723.72 | 7847.36 | 3333.17 | 3229.48 |
| Skill books after replacement | 13 | 1459.52 | 292.65 | 1268.81 | 228.64 | 872.86 |
| Quests after replacement | 2807 | 10730.42 | 4201.74 | 7255.29 | 2941.10 | 3041.38 |

On restart, replace the comment bytes in Quest.wz. Task content remains identical. The Worker with file-based caching filters for 25.26 ms, split into 13 segments, with the first segment taking up to 2.23 ms. Read and write times are 4.75 ms and 11.03 ms, respectively. Additionally, game thread preloading: during cold start, out of 4655 segments, 9 exceed 4 ms, with the longest at 11.52 ms. On restart, out of 4361 segments, 6 exceed the threshold, with the longest at 11.81 ms.

Two task preparations occurred 4.558 s and 5.774 s before double-click, neither overlapping with the character selection interval. Character selection to first map frame took 4.807 s and 3.155 s respectively. Maximum load pointer dequeue time was 42.24 ms and 12.91ms. During cold start, the longest input polling interval exceeding 20 ms was 54.96 ms, recorded at address 00453a72. Upon restart, no polling interval exceeding 20 ms was recorded within the character selection window. Polling interval and pointer actual queue duration use different metrics.

Two texture submissions accumulated 60.14 ms and 60.10 ms respectively, audio module preparation took 288.12 ms and 19.03 ms, and node creation consumed 6.73 ms and 3.99 ms. Local network calls within character selection sampling intervals occurred 88 and 30 times respectively, with cumulative sync waits of 5.60 ms and 1.88 ms. Network timing excludes waiting for remote responses during game polling. These results support prioritizing the first map frame path. However, map entry latency cannot yet be attributed to any specific subsystem.

| objects2 input measurements (ms) | Median | P95 | Maximum |
|---|---:|---:|---:|
| Cold pointer dequeue at selection, 40 samples | 3.44 | 8.35 | 42.24 |
| Pointer dequeue at selection after replacement, 26 samples | 3.81 | 9.16 | 12.91 |
| Cold pointer to next frame | 657.75 | 2846.09 | 3095.49 |
| Pointer to next frame after replacement | 364.21 | 1603.14 | 1728.73 |
| Cold first ten inventory key dequeues on the first map | 5.42 | 5.92 | 5.92 |
| First ten inventory key dequeues on the first map after replacement | 3.14 | 16.40 | 16.40 |

The main thread can read input promptly while the game goes several seconds without submitting a frame. The page blocks keys during loading and excludes them from dequeue latency. It blocked 2 keyboard events on each first map entry and 6 on each of four transitions. Every first frame had an empty queue. The two sessions published 713 and 699 records. All were accounted for at exit with no drops. Brightness was inconclusive on three transitions. All 1600 title bar points matched with the inventory open and 54 to 102 matched with it closed. Each run sampled 12 audio windows with no clipping or gaps. Frame time windows include transition stalls and cannot establish steady-state performance. Median inventory key latency on cold start and first map time after file replacement still exceed their targets.

### Foreground polling and background time slices

Slice-and-replay: First, independently open and close the inventorys on both maps. Then, on the second map, perform ten consecutive operations. The initial "first ten" includes four map transitions. Henceforth, only the last ten repetitions are considered. Each entry and exit from the map—four operations in total—are individually preserved.

| Build and scenario | Selection to first map frame (s) | Maximum pointer queue time (ms) | Repeated inventory key median (ms) | Repeated inventory key P95 (ms) | Preload slices over 4 ms / total |
|---|---:|---:|---:|---:|---:|
| objects2 cold | 4.807 | 42.24 | 5.54 | 7.00 | 9 / 4655 |
| objects2 restart after replacement | 3.155 | 12.91 | 3.48 | 16.40 | 6 / 4361 |
| short cold | 4.967 | 21.92 | 1.23 | 2.57 | 55 / 6470 |
| short same-origin restart | 3.088 | 8.25 | 1.11 | 6.18 | 4 / 4428 |
| peak cold | 4.701 | 41.22 | 2.05 | 2.96 | 20 / 4787 |
| peak same-origin restart | 3.199 | 15.39 | 0.82 | 9.76 | 6 / 3368 |

Shortened the front-end input polling period from 8 ms to 3 ms and reduced the background target from 3 ms to 2 ms. Both input latencies decreased, while cold-start background timeout samples increased. One cold start produced 4 clipped samples, retained in s85_audio_rejected. The AudioWorklet detection threshold was not adjusted. This replay does not count toward acceptance criteria.

The standard Wasm build uses the peak trial's 3 ms foreground polling interval and 3 ms background budget. Before hard clipping, the mixer checks the louder channel in each stereo frame. It leaves peaks at or below 0.875 unchanged. Above that threshold, it applies the same gain to both channels to compress peaks smoothly toward 0.99. No clipping or dropouts were recorded across 12 active windows twice. This value includes only the first 12 active windows and subsequent anomalies, and cannot be used to prove all playback scenarios are free of issues.

Two sessions emitted 924 and 700 input records respectively. Upon exit, both the ring buffer and pending queue were empty, with zero discards. Four map transitions showed no frame backlog. Three brightness judgments were uncertain. Independent title bar validation passed. For ten repeated operations, the median latency from key press to next frame was 8.52 ms and 7.05 ms respectively. Each group contained only ten key events. P95 used the most recent rank, equivalent to the maximum value.

### Exception recovery on return to the login server

After establishing a connection in channel 2 via the isolated gateway, the first session is rejected upon attempting to return to the login server. The server and local data replica continue operating. Peak throws a connection termination exception after the third rejection, encountering an uncompiled entry point 00ae9734 during cleanup at 00a06735, and halts under strict mode. Evidence is retained in s85_recovery_rejected. Prior S8 exception replay triggered by server shutdown utilizes a different call stack.

Read 36 non-empty cleanup actions from FuncInfo of six VC6 processors. Add 20 missing actions and 4 directly dependent actions to the permanent list. Native rebuild audit yields 117491 entry points. Priority candidates and missing return addresses are both empty. Still 117 direct target candidates remain, insufficient to infer coverage of all exception paths. The compiled Wasm passes static linking audit and is verified entry-by-entry against the current cleanup table, with no interpreter added and no exception handling skipped.

recover2 receives three 10061 errors on the original path, triggering a connection error dialog. The test page automatically responds, and the client exits with exit code 0. A new tab from the same origin reuses 17 files. Upon re-login and entry into channel 2, normal return to the login server occurs after two map transitions. Cold start and restart times are 4.957 and 2.948 seconds, respectively. The first session experiences one audio drop. Subsequent logs record page backgrounding, and during character selection only 7 pointer events are captured. Heartbeat P95 is approximately 1002 ms. No causal inference can be drawn between event sequence and the drop cause. These results are retained under s85_audio_rejected and do not meet acceptance criteria for audio or foreground performance.

recover3 reuses identical Wasm, web scripts, and gateway components, with new browser directory and local copy. Neither session reported page hiding. On first re-login to the login server, three connection rejections were observed, followed by expected error reporting and normal exit. Upon restart, all 17 files were hit. Upon re-entry into channel 2, successful return to the login server was achieved. All four map transitions showed zero frame backlog. Keyboard events matched expectations. Title bar checks passed fully, though three brightness determinations remained uncertain. Two sessions each featured 12 active audio windows, with no clipping or dropout reported.

| recover3 | Cold start | Login after failure |
|---|---:|---:|
| Double-click to first map frame (s) | 4.841 | 3.156 |
| Character selection pointer dequeue median / P95 / maximum ms | 2.49 / 8.59 / 16.29 | 1.59 / 7.45 / 7.69 |
| Repeating inventory key dequeue median / P95 / maximum ms | 2.30 / 17.53 / 17.53 | 1.31 / 6.34 / 6.34 |
| Repeat inventory key to next frame median / P95 / maximum ms | 6.51 / 18.99 / 18.99 | 7.37 / 13.69 / 13.69 |
| Idle window frames / mean FPS | 1674 / 167.38 | 1706 / 170.59 |
| Median / P95 / Max frame interval in idle ms | 5.23 / 9.48 / 99.23 | 5.26 / 9.50 / 31.58 |
| More than 16.67 ms / 8.33 ms per frame | 4 / 181 | 1 / 178 |
| Longest preload slice (ms) | 57.60 | 11.47 |
| Slices over 4 ms / total | 29 / 4656 | 8 / 3237 |

Every 24-second idle period skips the window spanning the last inventory operation, then selects the next full 10-second window. Peak compression offline benchmarks were run once for both Native and Node Wasm. Overloaded stereo frames were summed, with the original mixer having exactly 4 clipping samples. The trial build was set to 0, and the subsequent 254 frames matched sample-by-sample. The idle window still contains long frames, and re-login time remains above 3 seconds, failing to prove stable satisfaction of all performance objectives.

### Background property indexing

Two independent native service endpoints run a pair of fast character selection replays with identical strict static Wasm. The first pair, indexed, is restarted exactly as-is. The second pair, indexed2, modifies a single byte in the temporary Quest.wz annotation. After replacement, the remaining 16 files are reused, and all 9,283,364 bytes retained are included in the new index. At skill load completion, there are 182,452 hits. At quest load completion, a total of 127,818 new entries are written. This validates the failure scope after replacement of the same size, with no changes to quest content.

| Measurement | First run | Restart without changes | Separate first run | Restart after replacement |
|---|---:|---:|---:|---:|
| Double-click to first map frame (s) | 4.7231 | 3.2894 | 4.6646 | 3.1404 |
| Loading pointer dequeued median / P95 / maximum ms | 1.92 / 17.37 / 17.55 | 1.53 / 4.51 / 6.05 | 1.72 / 7.23 / 23.11 | 1.64 / 3.94 / 6.52 |
| Load pointer to next frame midpoint / P95 / max ms | 876.45 / 3126.80 / 3251.04 | 399.69 / 1830.69 / 1951.92 | 847.62 / 3033.87 / 3160.16 | 375.05 / 1693.34 / 1816.12 |
| Inventory key dequeue median / P95 / maximum ms | 2.07 / 3.24 / 3.24 | 1.63 / 5.49 / 5.49 | 1.56 / 5.72 / 5.72 | 0.88 / 2.73 / 2.73 |
| Inventory key to next frame median / P95 / maximum ms | 7.00 / 15.37 / 15.37 | 6.65 / 7.57 / 7.57 | 7.01 / 15.90 / 15.90 | 7.31 / 14.58 / 14.58 |
| Index entries | — | 322925 | — | 194884 |
| Index vector capacity (B) | — | 18955336 | — | 13477668 |
| Game thread copies | — | 4 | — | 3 |
| Total copy time (ms) | — | 5.68 | — | 3.995 |
| Longest copy (ms) | — | 1.735 | — | 1.53 |
| Background parsing slices | — | 14 | — | 9 |
| Total parsing time (ms) | — | 28.14 | — | 17.84 |
| Longest parsing slice (ms) | — | 2.095 | — | 2.1 |
| Index startup to commit (ms) | — | 55.29 | — | 37.28 |
| Peak sampled guest heap usage (MiB) | 77.75 | 75.2 | 77.7 | 77.36 |
| Peak sampled Wasm linear memory (MiB) | 812.0 | 801.88 | 803.75 | 821.56 |
| Longest skill and quest preload slice (ms) | 25.47 | 11.355 | 25.21 | 11.46 |
| Preload slices over 4 ms | 16 | 3 | 13 | 19 |

Cold start has no old index and does not initiate parsing tasks. Copy and parsing proceed in parallel, with full block validation, and the owner receives available prefixes once. Parsing timing excludes initial allocation. end-to-end timing includes both allocation and dispatch. Memory is sampled at runtime and cannot be used to infer browser process RSS or short-term allocation peaks.

Index parsing and preloading of shared game objects are timed separately. The latter still exhibits continuous occupancy exceeding 4 ms. Fresh restarts do not reach 3 seconds. Additional threads and cache tables incur overhead. Retain explicit --index switch. The next frame timestamp indicates the opportunity for frame submission. Inventory toggle is verified separately via screenshot title bar.

Each of four first map entries blocked 2 keyboard events. Each of eight transitions blocked 6 and covered keys held across maps. At exit, all 3,042 published events matched. Pending page events, shared queue residue and drops were all 0. Brightness was inconclusive on six transitions. All eight passed inventory title bar sampling. Each session sampled 12 one-second audio windows with no clipping or underruns.

The pointer dequeue latency for this round is approximately 23.11 ms, with the maximum time to the next frame reaching up to 3.251 s. Short polling resolves queue backlog but does not eliminate the screen freeze during synchronous initialization. Historical regression coverage includes standard and rapid character selection, same-origin reopening, file replacement, first map first operation, exception recovery, and idle frame timing. Build details for each round are documented in the performance report. This indexed build only retested rapid character selection, map transition, and standard exit. No reexecution of disconnection recovery or idle window scenarios was performed.

### Early retries when handshake data arrives

v083's 00494ff6 requests reading the greeting packet length. Upon returning WSAEWOULDBLOCK, 00495013 invokes Sleep(500), and 00495019 decrements retry count. --ready tests retain original receive and exception paths. Only when the front-end fails to read a double-byte length at the corresponding call point is a read boundary check performed for the same connection's readable byte count. A premature return is permitted upon reaching 16 bytes of the v083 greeting packet. Shorter segmented data, disconnection, or timeout do not trigger premature retry. Simulation tests cover 15 bytes, full packet, errors, timeouts, other threads, handles, and call points, with no additional data read.

On the same device, rapidly select the same synthetic character, enter 220010300 and make a round trip to 220000000. Start an independent temporary server for each pair and reuse the browser origin on restart. The indexed build keeps the full sleep. The browser filtered the byte count log in the first ready trial, so retain those timings for diagnosis only. The greeting build uses auditable logs. After the cold run exits, simulate three login server refusals and verify the error prompt, exit and repeat login.

| Measurement | ready cold | ready warm | greeting cold | greeting warm |
|---|---:|---:|---:|---:|
| Selection to first map frame (s) | 3.941 | 2.692 | 4.069 | 2.768 |
| Channel wait including logging (ms) | 42.335 | 9.470 | 34.230 | 9.175 |
| Checks / bytes received | Not recorded | Not recorded | 5 / 16 | 2 / 16 |
| pointer dequeue median / P95 / max ms | 1.94 / 20.12 / 22.13 | 2.01 / 3.35 / 3.56 | 1.72 / 8.57 / 21.79 | 2.25 / 3.05 / 3.34 |
| Median inventory key dequeue (ms) | 1.25 | 1.16 | 1.84 | 1.48 |
| Longest preload slice (ms) | 12.19 | 9.315 | 22.86 | 4.905 |

Each greeting run captured 12 one-second audio windows with zero clipping or underruns. The 10-second idle averages were 170.26 / 168.62 FPS and the longest frames took 40.66 / 38.84 ms. Key checks passed on all eight map transitions. Brightness was inconclusive on seven, but all passed an independent title bar check. The indexed pair with unchanged files took 4.723 / 3.289 s. Only the reduction in channel wait of about 0.46–0.49 s is directly attributable to this change. Overall first map times also reflect run-to-run variation. Tests cover local loopback only. The change shortens a specific sleep, so it remains behind a separate experimental flag.

### First map dependencies and shared resource prefetch

Both demand and common use handshake testing. The same character is selected rapidly within the same local map, and the first request to the front-end ResMan entry point is recorded. Grouped by .img root path, each replay records 98 items: 15 items before character selection, 38 items from character selection to first map frame, and 45 items after the first map frame. Unclassified calls amount to 432, 430, 435, and 433 respectively, listed separately in the report. Observation scope is limited to ASCII paths within the selected eight directories.

| First request interval | Character | UI | Map | Monster | NPC | Quest |
|---|---:|---:|---:|---:|---:|---:|
| Before double-click | 7 | 6 | 2 | 0 | 0 | 0 |
| Double-click to first map frame | 28 | 1 | 5 | 2 | 1 | 1 |
| After the first map frame and on round trips | 11 | 2 | 5 | 0 | 27 | 0 |

First map frame: 220010300. Initial monster requests: 3110101 and 3210204. NPC: 9001105. The remaining 27 NPCs had their first requests occur after the first map frame. Character directory includes medals, cloaks, and mounts—equipment cannot be inferred from resource paths. QuestInfo comes from the original hint prefetch entry point and does not indicate that the player has accepted a quest.

On quest table readiness, common invokes the original GetObject to query MapHelper, StatusBar, AreaCode, and QuestInfo. Each query releases its result and yields scheduling privilege. All four files belong to the intersection of two demand requests during the initial character selection phase. Cold and warm initialization complete these four queries 3.473 / 9.094 ms early, with total wall-clock query times aggregating to 12.970 / 6.980 ms. The same foreground requests are still processed, with consistent first-call points across all four. However, the number of repeated calls for certain characters and NPCs varies. Cross-character object identity and dependency ordering for all quests remain unverified.

| Metric | demand cold | demand warm | common cold | common warm |
|---|---:|---:|---:|---:|
| Selection to first map frame (s) | 4.313 | 2.710 | 4.221 | 2.562 |
| pointer dequeue median / P95 / max ms | 2.14 / 26.90 / 46.92 | 1.18 / 3.01 / 3.02 | 2.12 / 22.55 / 48.90 | 1.06 / 3.65 / 4.83 |
| Inventory key dequeue median / P95 / maximum ms | 1.69 / 5.13 / 5.13 | 1.34 / 6.52 / 6.52 | 2.06 / 6.77 / 6.77 | 1.49 / 10.30 / 10.30 |
| Longest preload slice (ms) | 22.725 | 11.440 | 9.195 | 6.045 |
| Slices over 4 ms | 36 | 15 | 45 | 15 |

All eight frame slicing checks verified input and title bar behavior. In five cases, screen brightness assessment remained uncertain. All audio samples showed no dropouts or clipping. Query latency for the four cases was significantly lower than the first-frame time difference, and the inventory P95 response rate also showed an increase. Sample size is insufficient to confirm performance gains. Independent toggle remains retained. Current pre-fetch queue supports only common paths and lacks dynamic task generation by character or map. Frontend request, merge, connection switching, and map transition skip strategies are documented in test code. Connection switching occurred only after completion of all four queries. Actual interruption of ongoing queues was not validated.

### Character selection dependencies and stale prefetches

Four groups were conducted on the same device, same synthesized character, and same map, with two launches per group. Selected: queries the map and equipment based on current slot. Upon double-click, clears and reselects the same character, triggering repeated queries. Reuse: records paths already attempted during login session and front-end requests, and overrides hairstyle and face type. Cold start hairstyle query duration: 237.05 ms, completed 0.74 ms earlier, with one polling interval of 117.13 ms during. Overlapping timing observed. Root cause of blocking remains unconfirmed.

The scoped and preview2 builds use identical strict static builds. When the selected character's map matches the sampled map, five paths requested by demand and common across all four replay instances are permitted. The first map root can be queried immediately. All other entries are delayed by 500 ms to allow time for preview. If the foreground has already been accessed, the corresponding background tasks are skipped, and the original game query is retained. Each instance verifies 98 foreground resource root paths and 38 initial requests from character selection to the first map. Task duration reported includes scheduling wait time, and total pre-load duration includes idle time while awaiting character selection.

| Trial | Selection to first map frame (s) | Map root lookup (ms) | Longest polling gap during preview (ms) | Loading pointer dequeued median / P95 / maximum ms | Inventory key dequeue median / P95 / maximum ms | Longest slice (ms) | Intervals over 4 ms |
|---|---:|---:|---:|---:|---:|---:|---:|
| selected cold | 4.4255 | 129.375 | 92.38 | 1.41 / 10.96 / 41.09 | 1.52 / 2.43 / 2.43 | 17.64 | 25 |
| selected warm | 2.4431 | 94.66 | — | 1.94 / 3.06 / 3.17 | 3.00 / 6.71 / 6.71 | 14.06 | 5 |
| reuse cold | 3.9843 | 116.12 | 117.13 | 1.88 / 3.37 / 16.28 | 0.79 / 5.12 / 5.12 | 9.38 | 13 |
| reuse warm | 2.5469 | 81.965 | — | 1.80 / 2.84 / 2.85 | 0.73 / 5.82 / 5.82 | 13.185 | 5 |
| scoped cold | 4.1372 | 122.9 | 93.36 | 1.52 / 13.80 / 39.17 | 1.41 / 5.57 / 5.57 | 10.2 | 11 |
| scoped warm | 2.4096 | 87.365 | — | 1.07 / 2.83 / 3.20 | 1.43 / 2.82 / 2.82 | 4.905 | 2 |
| preview2 cold | 3.9259 | 116.77 | 88.505 | 1.32 / 10.27 / 23.91 | 0.86 / 2.96 / 2.96 | 10.39 | 7 |
| preview2 warm | 2.3951 | 91.395 | — | 1.70 / 3.46 / 5.26 | 1.94 / 16.99 / 16.99 | 6.26 | 5 |

Preview gap entries are shown as double-clicks initiated within the last 2300 ms, with polling intervals exceeding 20 ms. Dashes indicate no observed records above threshold. Scoped double-clicks complete only the map root. Each round generates nine candidates, resulting in one completed, one reused, and sixteen canceled. preview2 splits the identical 2300 ms wait into 1000 ms and 1300 ms, with a single click selecting the character during the interval. Each time, eight expired candidates are first canceled, then the map root is reused, skipping three foreground appearances. The following five hints complete prior to the character double-click, with lead times in milliseconds.

| Map 220010300 dependencies | Cold | Warm |
|---|---:|---:|
| Map/Obj/acc4.img | 799.90 | 808.14 |
| Map/Obj/connect.img | 797.46 | 805.16 |
| Mob/3110101.img | 794.49 | 802.50 |
| Mob/3210204.img | 791.88 | 800.88 |
| Npc/9001105.img | 789.38 | 797.86 |

The first single-click preview replay, preview, reached the first map frame in 3.803 / 2.375 s cold and warm. All five hints completed. The warm connection skipped the handshake sleep and never triggered an early retry. It is recorded separately in s85_no_channel_wait and excluded from early retry passes. The preview2 retest used a fresh local copy and also skipped the handshake sleep on warm start. Both warm runs went straight from the channel connection log to the fade with no corresponding timer or sleep record. Use these pairs only to diagnose character selection and resource access. Neither counts as a passing handshake wake-up sample.

Four cut scenes per group. Load button and new button inputs verified. Samples with uncertain brightness were not reclassified as brightness-passing. Inventory header validation performed separately. Two-slot simulation coverage tested role switching, invalid addresses, unselected states, and duplicate selections. Browser validation limited to canceling and reselecting the same character. No evidence indicates other maps exhibit equivalent prompt hit rate or benefit. Map continuation loaded on-demand only. Current test only preloads resources. No NPC, monster, or quest instance creation. Selective initialization of ongoing quests was not performed.

### Two-character switching and scheduling budget

Using a scoped, strictly static Wasm, two composite characters are placed in two slots of a one-time Cosmic instance. Character A is at 220010300, Character B at 220000000. Total wait time during character selection is maintained at 2300 ms, with both characters ultimately double-clicked on A. The first map frame time, measured from the double-click, includes the longest backend occupancy, encompassing the login preparation phase. Full data is available in [performance records](../reports/performance.json) under s85_books.backtrack and s85_no_channel_wait.switch.

| Order | Launch | First map frame (s) | Background slices | Over 4 ms | Longest (ms) |
|---|---|---:|---:|---:|---:|
| B → A | Cold | 3.815 | 5087 | 15 | 23.535 |
| B → A | Warm | 2.338 | 4401 | 3 | 5.565 |
| A → B → A | Cold | 3.691 | 5116 | 11 | 11.560 |
| A → B → A | Warm | 2.336 | 4414 | 4 | 5.655 |

The first group's warm start skipped the channel handshake sleep and remains a separate diagnostic sample. Both cold and warm runs in the second group verified all three handshake waits. Switching away from A discarded 8 items. Switching back reused A's map root. The loader skipped 5 items already requested in the foreground and ran the remaining five only after A had been selected again for more than 500 ms. Each run completed 7 lookups, including one for each map root. The first foreground request for B's root came only during a later teleport. It does not count as a hit for A's initial map. Both groups verified 98 foreground resources, 38 first map requests, four transitions per group and keys during loading. Each group used the inventory title bar to check three screenshots with inconclusive brightness.

On the second group's warm start, a dedicated Worker parsed 14755328 bytes in 15 slices. The longest took 2.185 ms. The 4 ordered copies took 5.695 ms in total and at most 1.650 ms each. The index allocation was 18949632 bytes. Peak Wasm linear memory reached 843120640 bytes cold and 840761344 bytes warm. The corresponding sampled guest heap peaks were 82110352 and 79177040 bytes. These measurements overlap and do not represent total Chrome RSS. The cooperative thread yields at safe points with a 3 ms budget. Individual slices can exceed 4 ms. The first map lookup took about 100 ms of wall time including yields. Median inventory key dequeue times while idle were 0.503 / 1.375 ms.

### Active quest state and first map acceptance

[active replay](../reports/performance.json) uses single-character preview. Character selection page lingers for 2.3 seconds, including one click, followed by a double-click. To verify quest status, observe the return point of 004e6200 in the test build. Cosmic-synthesized characters show 7 STARTED entries, with 3 remaining unstarted. Additional 2 independent progress keys are defined in Check.img.xml via PacketCreator.addQuestInfo and Quest.getInfoNumber. Both cold and warm starts write only 9 status entries. Sequentially verify remaining count, container size, key uniqueness, return object address, and node value address within the bucket. Cold start completes the nine returns between 232.055 and 232.205 ms after the double-click. Warm start completes within 104.090 to 104.215 ms. Both occur after channel connection and before the first map frame, with call depth of 1. No recursion is observed, and thus no inference can be made that any custom task will not re-enter.

Character progress retains the existing on-demand decoding approach, without pre-creating states for unassigned tasks. Task definitions still require establishing 2807 global indices in original order during login period preparation, with on-demand aggregation performed during front-end access. Skill book uses the original construction entry point. Character selection preloading only accesses resources. Monster and NPC instances are created on-demand by the original game logic. No task definitions, progress, or instance addresses are written to persistent cache.

| active metrics | Cold start | Same-origin restart |
|---|---:|---:|
| Double-click to first map frame | 3.823 s | 2.524 s |
| Pointer samples published / consumed | 32 / 32 | 21 / 21 |
| Pointer queue median / P95 / maximum ms | 2.173 / 29.370 / 42.490 | 1.260 / 2.930 / 4.370 |
| Pointer to next frame / P95 / max ms | 956.738 / 2768.610 / 2895.025 | 534.690 / 1658.355 / 1785.165 |
| Static character selection inventory input at mid-position / P95 / maximum ms | 1.708 / 5.790 / 5.790 | 1.043 / 2.770 / 2.770 |
| Longest background slice (ms) | 22.575 | 4.695 |
| Audio underruns / clipping | 0 / 0 | 0 / 0 |

Four frame captures were verified for input consistency. Three brightness-uncertain screenshots were cross-checked using the inventory title bar. Game keys are disabled during load, and such cases cannot be considered zero-latency samples. Although input has been consumed, a black screen may still delay the next frame by several seconds. This round achieved all four performance objectives, but results cannot be guaranteed across other maps, devices, or network conditions. File-based caching and keyboard loading strategies have been integrated into the web page. The [standard Wasm build](../platforms/wasm/README.md#first-map-loading) now uses these performance settings. The measurements above belong to the instrumented active trial. Prior to release, cross-scene regression testing must be re-run on the same candidate.

### Default Wasm build with first map optimizations

On 2026-12-14, a local Chrome replay used the standard WZ-only Wasm build `d6c0ccd96aa3` and the S8.5 page and input probes. The synthetic character remained on the selection screen for 2.3 seconds with one preview click. The cold run imported 17 WZ files. Reopening on the same origin reused all 17. Each run included two map changes followed by ten stationary inventory key presses.

| Metric | Cold | Same-origin restart | Target |
| --- | ---: | ---: | ---: |
| Character double-click to first map frame | 3.923 s | 3.276 s | < 5 s cold, < 3 s warm |
| Pointer samples consumed / published | 32 / 32 | 27 / 27 | All |
| Maximum pointer queue time during loading | 17.205 ms | 36.530 ms | < 50 ms |
| Median inventory key queue time | 1.343 ms | 1.010 ms | < 5 ms |

The warm replay logged one AudioWorklet gap before connecting to channel 2. Neither replay reported clipping.

The warm run exceeded its budget by 276 ms. The preceding build without the post-constructor input check also exceeded that budget at 3.328 s and had a cold pointer maximum of 52.075 ms. These are individual runs. Input times measure dequeue latency, and the map timer excludes browser startup and login.
