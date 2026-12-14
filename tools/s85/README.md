# S8.5 first map timing

All paths are relative to the repository root directory. Retain the Wasm toolchain, resources, and native Cosmic test instance from S8. Reuse the Ninja directory structure from S7 for build scripts. No concurrent Wasm builds are permitted. Each build uses a new name to prevent overwriting existing artifacts.

```sh
sh tools/s85/build.sh example
node tools/s85/runner.mjs example
```

The browser build introduces a 500 ms sleep segment at the channel connection point, preserving the deadline. The official web page has enabled properties-v2.bin. The old experimental parameter `--cache-v2` has been removed. Generated scripts are restricted to loopback addresses, strict static, monolithic, initialized data, and Brotli test modes.

The local `tools/bin/s8/timing-base-example/` requires a standalone server data replica, `start.py`, and `play.py`. The launcher retains S8's interactive commands, pointing to `tools/bin/s85-example.mjs` with the added `--cache-pair` flag. Accounts are input solely via local fixture commands. Do not submit these scripts, databases, raw logs, or game assets.

```sh
python3 tools/s85/replay.py base-example
python3 tools/s85/measure.py tools/bin/s8/timing-base-example/play.log
python3 tools/s85/record.py example
```

The recorder checks two successful exits, cold imports and warm cache hits for 17 files, two connections to channel 2, build identity, manager order and timing breakdowns. Each row in `samples` gives the sequence number, browser start time in milliseconds, and elapsed microseconds to dequeue and to completion of the next frame submission. The character double-click sets `from`. Check offered, published and observed counts alongside raw samples and dequeue statistics. Report the single I key press separately from stationary pointer probes. A browser submission timestamp cannot establish when an action became visible.

Standalone tests require no account or game files.

```sh
PYTHONPATH=tools/s85 python3 -m unittest test_measure test_wait
python3 tools/s85/check.py
node --test tools/s85/keyboard.test.mjs tools/s85/rows.test.mjs tools/s8/input.test.mjs tools/s7/resources.test.mjs
c++ -std=c++20 -Wall -Wextra -Werror tools/s85/input.test.cpp -o /tmp/s85-input-test
/tmp/s85-input-test
```

### Login preload candidate

```sh
sh tools/s85/build.sh boost --warm
node tools/s85/runner.mjs boost
python3 tools/s85/replay.py base-boost
python3 tools/s85/replay.py base-fast --fast
python3 tools/s85/record.py boost fast
node tools/s85/runner.mjs boost
python3 tools/s85/replay.py base-fade --fast
python3 tools/s85/record.py fade
node tools/s85/runner.mjs boost --replace-quest
python3 tools/s85/replay.py base-rows --fast
python3 tools/s85/record.py rows
```

Four fixtures point to the same Boost driver. The quick group reduced the wait time for the second Escape before the login operation from 10500 ms to 6000 ms. Using a separate browser directory, each group is restarted once within the same source. The test gateway establishes TCP connections only for login and channel 2, with fixed destinations at localhost:8484 and localhost:7576. In logs, the WSS endpoint is the logical address used by the client for route selection, while S85_TCP_PEER derives from the actual socket. New records including page backlog counting require verification of both TCP peer endpoints across two rounds.

`--warm` Adds an Emscripten thread pool slot. Game object, WZ, and COM calls continue to be executed serially by the original cooperative scheduler. Only the game thread performs render readback and OPFS handle operations. S8_LOAD_SLICES represents the wall-clock time between two explicit yields, encompassing other scheduling and waiting events that occur in between. It cannot be directly interpreted as continuous work time. S8_LOAD_BUFFER records the peak cumulative queued byte count and remaining bytes when both managers complete. It only covers blocks awaiting disk write.

S8_LOAD_BACKLOG's merged and dropped are counters from character selection to first map frame on the web client. waiting and ring represent accumulated snapshots that were not published and those that were published at the time of first map frame. session_large_batch_merges tracks the number of events merged in batches where each batch contains at least eight events from the game client per session. Smaller batches are not included.


Use `--replace-quest` only on a temporary test origin. The first launch writes the property cache. On restart, the test changes a comment byte in the OPFS copy of Quest.wz without changing its size and reimports it through the normal file selection path. Check the import result, reuse of 16 files, skill cache hits and quest record rebuilding. The report retains the cold and warm columns. For custom and rows, warm means a partial rebuild. Exclude those samples from fully cached warm starts. Earlier boost, fast and fade runs used different page and probe versions. Check the host digests when reviewing them.


Rows must be validated and filtered independently by a browser-based Worker, capturing the S8_ROW_MIGRATION field. buffer_bytes represents the capacity of the transferable data region. inbound_ms includes Worker startup and queuing, while outbound_ms encompasses data return and queuing, both aligned to the timeOrigin and now of two contexts. work_ms accumulates actual processing time per fragment. longest_ms records the slowest fragment. read_ms and write_ms respectively measure OPFS read block and publish new cache times. The memory buffer size is not considered as the browser process's peak memory usage.

### Scheduling and first action

```sh
sh tools/s85/build.sh slices --warm
node tools/s85/runner.mjs slices
python3 tools/s85/replay.py base-slices --fast
python3 tools/s85/record.py slices
python3 tools/s85/replay.py base-early --fast --early
python3 tools/s85/record.py early
c++ -std=c++20 -Wall -Wextra -Werror tools/s85/slices.test.cpp -o tools/bin/s85/slice-test
tools/bin/s85/slice-test
```

Slices and early use the same Wasm. New logs use S8_LOAD_OCCUPANCY to accumulate the time the preloader spends in cooperative execution state. Background blocking, yielding of scheduling privilege, and free running interrupt the timing. After resuming scheduling privilege, a 3 ms budget is restarted. JS calls, proxy waits, and OS preemption during scheduling hold are included. This time differs from process CPU time. S8_LOAD_CONSUMER provides the total session merge count at strict static build exit, including batches with a single merge event.

The early trial polls every 20 ms and sends the first inventory key as soon as the first map frame appears in the log. Samples with a first press more than 500 ms after that frame cannot demonstrate an early response. The first action gives an upper bound for the tested response time. If events remain at the first frame, retain the nonempty snapshot and check the order of dequeued probes spanning that frame relative to the first key press. Capture the open inventory first and then the closed inventory, reversing the control order. The Swift tool verifies file digests for the original screenshots from four previous replay pairs. It selects pixels with a clear brightness difference in all four pairs and requires at least nine out of ten to match in each state. Use at least 1000 points to reduce the influence of animated objects and text. Confirm every toggle on the original sampling grid as well. This cross-check applies only to the specified character, map and fixed window.

The gaps build records S8_LOAD_TIMER, S8_LOAD_WAIT, and S8_LOAD_GAP in `--warm` mode, representing at least 20 ms timer-based sleep requests (less than one minute), over-20 ms main-thread blocking scheduling waits, and over-20 ms adjacent polling intervals. Records retain only the original time periods intersecting with the character selection interval. The pulse test only reduced the check frequency of the foreground load_pump in runtime/startup.cpp from 2048 dispatches to 256 dispatches. The behavior has since been restored. Historical builds are validated via independent linking digests.

### Character selection CPU profiling and warmup

On separate local test instances, cpu2 uses the gaps build, primecpu uses the prime build. Names are separated to preserve original timing. Corresponding play.py scripts must be generated, pointing to s85-gaps.mjs and s85-prime.mjs respectively. A standalone temporary browser is used. Existing builds and traces in the following commands cannot be overridden.

```sh
sh tools/s85/build.sh prime --prime
node tools/s85/runner.mjs gaps --trace-load
python3 tools/s85/replay.py base-cpu2 --fast
node tools/s85/runner.mjs prime --trace-load
python3 tools/s85/replay.py base-primecpu --fast
python3 tools/s85/cpu.py primecpu prime
python3 tools/s85/record.py cpu2 primecpu
python3 tools/s85/check.py
```

Sampling is used solely for localization. In --trace-load mode, the browser aligns V8 events with the game thread polling using two timestamp references. cpu.py rejects records missing a start or end timestamp exceeding 100 ms, exhibiting clock drift over 2 ms, or mismatched node-to-time alignment. Only the six longest polling interval analyses are retained. Import latency threshold is set at 2 ms. All memory expansion events are logged. Compilation events count only those game thread events lasting at least 0.5 ms. Intervals may overlap.

--prime generates five shard replicas in the build directory. The original shard remains unchanged. Immediate return is taken if empty context is entered. The compiler must not inline these calls. Worker pool size is 10. Additional threads are used only for preheating, and if creation fails, the initial call path is retained. --resume checks input deadline after the main thread exits the loop scheduler check. Both experiments are disabled by default.

### From character double-click to first visible action

Provide a separate server instance for resume and resume2. Both use the same resume build. During retesting, only the key timestamp collection is modified. Previous resume records are retained in s85_retries but cannot be reconstructed with new code to produce old timestamps.

```sh
sh tools/s85/build.sh resume --resume
node tools/s85/runner.mjs resume
python3 tools/s85/replay.py base-resume2 --fast --early
python3 tools/s85/record.py resume2
python3 tools/s85/check.py
```

Dispatch static pointer events on double-click release from test character position, every 125 ms. Connection, fade-out, and first map frame are segmented by page clock, grouped by event timestamp, and retain wait times across phases. Phases with no samples are not reported as zero. Keyboard is fully blocked during load. Immediately press I upon first map frame appearance, using the same timestamp to compute dequeue and visible response times, with logging deferred to microtask dispatch. If the first map frame is not dequeued until after the first keypress, the entire sample is retained only for diagnostic purposes. Each sample's memory.wasm_bytes is taken from a non-shrinking linear memory, and guest_used_bytes is a periodic sample of the guest heap. Neither represents total browser process memory.

### Input replay during map transitions

Run only a temporary Cosmic copy locally. Use a synthetic GM character to teleport from 220010300 to 220000000 and back. Three independent base-travel, base-travel2, and base-travel3 copies all point to the resume build. The first run provides screenshot reference. The second and third runs verify normal restart and restart after replacing Quest.wz with identical size. A port must be released and the process must fully exit after each run.

```sh
node tools/s85/runner.mjs resume --travel
python3 tools/s85/replay.py base-travel --fast --travel
python3 tools/s85/replay.py base-travel2 --fast --travel
python3 tools/s85/travel.py travel2
node tools/s85/runner.mjs resume --travel --replace-quest
python3 tools/s85/replay.py base-travel3 --fast --travel
python3 tools/s85/travel.py travel3
python3 tools/s85/check.py
```

Press the left button just before each black screen start, waiting for the production code dispatch and release event. During load, release the left button, press Escape lightly, press the right button, move the pointer continuously 1000 times, lose focus, regain focus, release the right button, and press I. After recovery, automatically repeat and release I. Probes verify the key and focus sequence prior to release, page merge and discard counts, first frame versus queue after 400 ms recovery. After each teleport, press I twice and take a screenshot, then press I ten times upon returning to start. On exit, use the shared queue to tally delivered builds and cross-check against total game delivery and merge count.

Screenshot comparison uses four independent inventory screenshots to filter for brightness and contrast differences, requiring that the same position in both map reference replays exhibits differences. Candidate screenshots are not used for point selection. At least 1000 points are required, with at least 90% match rate for both open and close states. Original screenshots are retained in an isolated directory. Public reports contain only summaries and counts.

Verify 1600 green channel samples from the inventory title and tab area in screenshots against four independent reference sets. Sample every two pixels across x-coordinates 104 to 262 and y-coordinates 296 to 334. On open: must match all four reference sets exactly. On close: matching count allowed up to 160. Background brightness judgment handled in a separate column. Retain ambiguous results. Coordinates valid only for the local test page layout.

### On-demand skill book construction

Limited to standalone testing. Use the same server replica generation workflow as the slicing test, with base-books and base-hinted pointing to their respective builds. Retain travel's reference screenshots prior. Both groups follow the real initialization, request, and destruction paths, with skill casting skipped during replay.

```sh
sh tools/s85/build.sh books --books
node tools/s85/runner.mjs books --travel
python3 tools/s85/replay.py base-books --fast --travel
python3 tools/s85/books.py books
sh tools/s85/build.sh hinted --hinted
node tools/s85/runner.mjs hinted --travel
python3 tools/s85/replay.py base-hinted --fast --travel
python3 tools/s85/books.py hinted
PYTHONPATH=tools/s85 python3 -m unittest test_books
python3 tools/s85/check.py
```

book_abi.py validates four reviewed generated functions. It takes over the two references previously obtained by the original enumerator for the called entity only when the login pre-load thread, the original call site, and the original manager object are consistent. Book IDs 0, 1000, 2000, and 2001, along with custom IDs outside the range, retain the original path. When querying a job book or a single skill, it invokes the original 0075c858 build and releases parameters via the original function. Unused books release two parameters in the original order during destruction at 009f9b20. All pointers are retained only within the current game session.

hinted adjusts only the initialization priority. The candidate index is the intersection of requests from the first map frame of warm and cold runs. The intersection is recomputed during report validation, and each item is individually verified against the build log. 68 is the reference value for resource locking and test characters and cannot be used as a runtime restriction for custom clients.

Reuse the hinted build in the third base-hinted2 server instance, and upon restart, replace the Quest.wz with an identical-sized version.

```sh
node tools/s85/runner.mjs hinted --travel --replace-quest
python3 tools/s85/replay.py base-hinted2 --fast --travel
python3 tools/s85/books.py hinted2
python3 tools/s85/check.py
```

The timeline.relative_end_ms in the performance report of s85_books is anchored at zero when the character is double-clicked. Negative values indicate completion before the expected time. selection_overlap_ms only accounts for the overlap between initialization and the character selection to first map frame period. This duration includes time spent by cooperative scheduling yielding, and cannot be directly equated to the actual blocking time of the game main thread.

### Time slices and build details

Use the new native server copy with build commands matching replay names.

```sh
sh tools/s85/build.sh objects2 --objects
node tools/s85/runner.mjs objects2 --travel --replace-quest
python3 tools/s85/replay.py base-objects2 --fast --travel
python3 tools/s85/books.py objects2
python3 tools/s85/check.py
```

objects2 reuses the priority from hinted, solely for diagnostics. The timing at 0075c060 and 0071d8df spans the full guest_call. Decoding functions may return via longjmp, causing the quest manager to be missed at the return point in assembly. Legacy objects data retains only map transitions and file replacement replay. The outermost call counts at 0075c858 and 0071e1d6. Each segment's result verifies unclosed builds and scheduled pauses.

- elapsed is the manager entry wall-clock time, wait is the time spent yielding execution.
- constructor is the cumulative wall-clock time for sub-object instantiation, nested_wait is the time spent yielding execution. Both are included within the aforementioned manager metrics.
- work only accumulates the time during which build functions are in the other stage and hold execution privilege, excluding nested reading, decompression, attribute parsing, and dispatch waiting. It still includes indirect calls such as allocation and index writing, and cannot be directly considered as CPU sampling time.
- io.network only measures complete sync request windows within the full character selection sampling interval. texture_submit records submission latency, excluding GPU completion wait time. Delays in the main thread, timers, and scheduler waits may overlap and cannot be summed.
- The longest_slice in file-by-file migration is indexed starting from 1 and operates independently of the game thread's background. Workload screening excludes file I/O and message passing. Samples from s85_travel_rejected are not counted toward pass rates.

### Short time slices and login server refusal

```sh
sh tools/s85/build.sh short --short
node tools/s85/runner.mjs short --travel
python3 tools/s85/replay.py base-short --fast --travel
sh tools/s85/build.sh peak --peak
node tools/s85/runner.mjs peak --travel
python3 tools/s85/replay.py base-peak --fast --travel
python3 tools/s85/books.py peak
sh tools/s85/build.sh recover2 --peak
node tools/s85/runner.mjs recover2 --travel --recovery
python3 tools/s85/replay.py base-recover2 --fast --travel --recovery
python3 tools/s85/books.py recover2
python3 tools/s85/check.py
```

The short build retains timing instrumentation, gives the preload thread a 2 ms yield budget and sets a 3 ms foreground polling deadline. Polling still depends on guest safe points, timers and main thread scheduling. The first cold start of short clipped and is recorded in s85_audio_rejected. The peak trial restores the 3 ms preload budget, keeps 3 ms foreground polling and tests stereo peak compression. Each of the three replays uses a fresh local server copy and temporary browser directory. Keep --cache-pair for base-short and base-peak. For base-recover2, point play.py to tools/bin/s85-recover2.mjs and replace --cache-pair with --recovery-trial.

Simulated faults occur only when a guest reconnects to the login server after the first entry into a channel. The gateway generates a local connection refusal on the test network, while the server process continues running. The client reports connection error dialog boxes after three consecutive failures and exits normally only after recovery. Subsequently, a new tab from the same source is used to re-enter, verifying 17 cached files, the first map frame, two map transitions, audio, key inputs, and return to the login server. In auto-mode, the dialog box is acknowledged, and manual clicks or pixel-level dialog validation are not feasible. The first four inventory key presses per session correspond to two map transitions. The last ten represent repeatable operation samples.

The failure replay waits an additional 24 seconds after the last inventory action. Skip the first statistics window spanning that action and use the second full ten-second window. Record frame count, mean FPS, median, P95 and maximum frame intervals, and counts exceeding the 60 / 120 FPS budgets. The window uses page submission timestamps and cannot measure physical display refresh.

After completing browser replay and restoring the regular build, run offline mixing validation. Depends on pre-generated S8 sound-bodies.inc and S7 mixer. Use the same DirectSound test, overlay known overload on both stereo frames, verify the 4 uncompressed clip samples, compressed channel ratios, and exact values for the subsequent 254 frames.

```sh
sh tools/s85/mix-test.sh
c++ -std=c++20 -Wall -Wextra -Werror tools/s85/peak.test.cpp -o tools/bin/s85/peak-test
tools/bin/s85/peak-test
```

### Exception entry points on return to the login server

First fault injection test using peak halted at 00ae9734 after third rejection. Original summary retained in s85_recovery_rejected. Cross-verified against six VC6 game image processors and their FuncInfo, item by item, for non-empty actions and code boundaries in the cleanup table. 20 newly confirmed cleanup entry points and 4 direct dependencies added to runtime/v083/media-seeds.json. Rebuilt generated code will read verified_entries. If reproducing and recompiling in an existing old-generated directory, execute the following command and pass Native linking audit first.

```sh
python3 tools/s6/repair-entries.py ae7f1c aec834 ae972c ae9734 ae973c ae9746 ae974e ae9758 ae9762 ae976a ae9774 ae977c ae9784 ae978c ae9796 ae6f38 ae6f40 ae6f48 ae6f50 ae6f58
PYTHONPATH=tools/s6 python3 -m unittest test_entry_repair
```

recover2 is an experimental build introduced after entry point integration. During recording, unwind.py reads the locked image and verifies the generated symbol table, Native audit, linked Wasm symbols, and the permanent manifest. Fixes are limited to cleanup actions confirmed within the exception stack trace.

First fixed validation confirms the recover2 confirmation dialog and normal exit, but encounters an audio window stream dropout, automatically logged to s85_audio_rejected and returns failure. Retesting requires a separate base-recover3, reusing the same s85-recover2.mjs, --recovery-trial, and Wasm build. Both evidence sets are retained for verification. Host, link, abnormal actions, and actual entry points are cross-checked. Any discrepancy rejects the comparison.

```sh
python3 tools/s85/replay.py base-recover3 --fast --travel --recovery
python3 tools/s85/books.py recover3
python3 tools/s85/check.py
```

### Parsing the persistent property index on a dedicated thread

```sh
sh tools/s85/build.sh indexed --index
node tools/s85/runner.mjs indexed --travel
python3 tools/s85/replay.py base-indexed --fast --travel
python3 tools/s85/books.py indexed
# Reuse the indexed build in a fresh base-indexed2 copy. Close the previous browser before switching runners.
node tools/s85/runner.mjs indexed --travel --replace-quest
python3 tools/s85/replay.py base-indexed2 --fast --travel
python3 tools/s85/books.py indexed2
PYTHONPATH=tools/s85 python3 -m unittest test_index
python3 tools/s85/check.py
```

Use same-origin secondary boot with new base-indexed copies. The --index parameter includes the --peak flag. Only non-empty property caches use additional Emscripten pthread. When no threads are available, serial parsing is retained, with 2 ms budget per segment. OPFS handles are always in the game Worker, reading continuously in 256 KiB chunks, with 1.5 ms budget per call. After each segment copy, a release/acquire sequence publishes a contiguous readable range. A separate thread validates and builds an index on a private table in file order, with 2 ms budget per full block. Parsing work time may overlap with copying.

Owners receive only the complete prefix, exchange vector, and no second full file copy. During the wait, the original game decoder remains available. No rows are appended to incomplete indices. On checksum failure, only consecutively valid complete blocks are retained. Temporary read errors disable the current cache without truncating the original file. The allocated size includes only row cache and index table vector capacity, excluding thread stacks, browser, and guest heap. Worker threads do not hold pointers to maps, characters, quests, instances, or resource managers. This index is tied solely to the current game file set and remains valid across map transitions.

### Retry when handshake data is ready

```sh
sh tools/s85/build.sh greeting --ready
node tools/s85/runner.mjs greeting --travel --recovery
# Specify s85-greeting.mjs and --recovery-trial in a fresh base-greeting copy.
python3 tools/s85/replay.py base-greeting --fast --travel --recovery
python3 tools/s85/books.py greeting
PYTHONPATH=tools/s85 python3 -m unittest test_wait
python3 tools/s85/check.py
```

The --ready option adds a handshake trial to --index. Track only foreground WSAEWOULDBLOCK results when reading the two-byte length at 00494ff6. Check the guest return address and handle. The next Sleep must be the 500 ms wait at 00495019. Poll readable bytes on the same socket in the original 8 ms intervals. Permit one early retry when the queue contains the 16 bytes of the v083 greeting defined in web/network.mjs. The original code still reads the data, checks length and version, closes the socket and handles failure. This experiment changes the actual duration of one specific sleep and defaults to off. S8_LOAD_TIMER records the requested duration, S8_LOAD_SLEEP the elapsed time and S8_GREETING the queue length and poll count.

ready is the first diagnostic sample. The original label fails browser log filtering and records only wait duration. greeting requires that every wait must match a complete record, and both character selection intervals must actually occur with at least one data-recorded early retry. Failed re-login testing uses a loopback gateway, simulating login connection rejection only after the first map exit.

### First foreground requests and shared resource prefetch during login

```sh
sh tools/s85/build.sh demand --demand
node tools/s85/runner.mjs demand --travel
python3 tools/s85/replay.py base-demand --fast --travel
python3 tools/s85/books.py demand
sh tools/s85/build.sh common --common
node tools/s85/runner.mjs common --travel
python3 tools/s85/replay.py base-common --fast --travel
python3 tools/s85/books.py common
c++ -std=c++20 -Wall -Wextra -Werror tools/s85/common.test.cpp -o tools/bin/s85/common-test
tools/bin/s85/common-test
PYTHONPATH=tools/s85 python3 -m unittest test_books test_wait
python3 tools/s85/check.py
```

Two rounds employ independent local service endpoint replicas, both using --cache-pair. --demand monitors foreground calls to 10043740 on top of --ready, verifying the current ResMan singleton and virtual table offset 0x1c, then reads the first .img layer by BSTR length. Only retains ASCII paths for Map, Mob, Npc, Reactor, Character, Skill, Quest, and UI. On exit, reports first entry time, last entry time, first caller, and request count. Up to 4096 distinct paths are recorded. Overflow entries are rejected. skipped contains unclassified paths. This record does not prove successful loading, actual disk reads, or item ownership.

--common Tests use only the four common paths that occur before and after both cold and warm first-map loads, retaining all original accesses. Using the existing cooperative loading stack, query tasks sequentially upon task readiness, clearing each returned VARIANT and restoring register and thread error states. Yield scheduling rights after each query completion. Skip or terminate the corresponding task if the front-end has already accessed, initiated map transition, closed the connection, initiated a new connection, or if the main thread requests merge. Active queries proceed to completion and cleanup. Only shared paths are held, with no map instance or character pointer. Verification at completion requires all four paths to have successfully returned prior to the double-click.

### Character selection and map dependencies

```sh
python3 tools/s85/selection_abi.py tools/bin/s4/gen
PYTHONPATH=tools/s85 python3 -m unittest test_selection
c++ -std=c++20 -Wall -Wextra -Werror tools/s85/selection.test.cpp -o tools/bin/s85/selection-test
tools/bin/s85/selection-test
sh tools/s85/build.sh scoped --scoped
node tools/s85/runner.mjs scoped --travel
python3 tools/s85/replay.py base-scoped --fast --travel
python3 tools/s85/books.py scoped
python3 tools/s85/check.py
```

--selected enables only the character, map, and appearance queues. --scoped additionally incorporates map dependencies derived from on-site sampling and grants a 500 ms priority period for front-end preview after character selection. Both modes use --cache-pair and their respective temporary backend services. selected refers to early, deduplication-omitted samples. Reuse is the deduplicated retest of --selected. SHA-256 checks are performed only on the seven translation functions relevant to build-time dependencies and are independent of the user-selected EXE and WZ files.

* 004e2cc9 Passes the currently loaded map from decoded character state to the original storage function. Validates return address and reception location, associates the map with the character ID within the current session, without saving name, character ID, guest address, or network data to the report.
* At 005f9b9f, check the current slot when creating the character selection screen. If there is no explicit selection, prefetch only when there is exactly one character. Calls at 006059d3 and 006094ed update the queue after a slot change. Read only bounds-checked character records and visible appearance data. Ignore overlays and skip prediction if no record matches.
* The front-end request and backend attempted paths retain at most 128 entries, with duplicates skipped during prefetch. The counter resets upon each job change, and unexecuted entries are canceled. The current call must still complete VariantClear to release temporary memory and restore register and thread error states. Actual front-end access is always executed. The prefetch wait window is closed upon convergence, disconnection, next connection, map load initiation, or timeout after 30 seconds.
* field_hints.py accepts only four entries corresponding to objects, monsters, NPCs, and mechanisms requested between the first map root request and the first map frame appearance, with a consistent and singular map ID. Entries are sorted by the latest first request time, with a maximum of eight items. Each entry is a compile-time hint. Unsampled maps may still be dynamically preloaded with map root and appearance data. There are no cross-player shared objects or quest progress.

S8_SELECTION interval includes queue idle waiting. The first map preparation time is still calculated as the time from double-click to the first visible map frame. Report any input polling intervals exceeding 20 ms that occur after the last 2300 ms prior to character selection as preview_gaps. When no such intervals are recorded, it is noted that no intervals above the threshold were observed in that window.

The same scoped build also requires an independent base-preview copy, with play.py pointing to s85-scoped.mjs. First run the quick double-replay above, then execute the following comparison.

```sh
python3 tools/s85/replay.py base-preview --fast --travel --preview
python3 tools/s85/books.py preview
python3 tools/s85/check.py
```

Two groups wait 2300 ms between channel double-click and character double-click. Preview increases single-click at 1000 ms, retains it for 1300 ms before triggering double-click. Scoped specifically validates cancellation of remaining prefetch during direct double-click. Preview requires at least 500 ms after reselection, with five dependencies completed prior to double-click, each with front-end first access occurring after respective prefetch, and identical link evidence across both groups. Coverage is limited to selection, cancellation, and reselection of the same character. Character switching between different characters is validated in dual-slot simulation testing.

The first warm start in preview did not trigger channel handshake sleep. books.py preview saves the group to s85_no_channel_wait and reports a non-zero exit. The test requirement verifies the absence of any associated timer, no channel wait sample, and intact login-to-login server latency records. This group is for diagnostic purposes only. Retest uses the same s85-scoped.mjs and Wasm, executed in a new base-preview2 instance with the following command. The same group shows no warm-start channel sleep. books.py preview2 also logs diagnostic information and returns a non-zero exit.

```sh
python3 tools/s85/replay.py base-preview2 --fast --travel --preview
python3 tools/s85/books.py preview2
```

### Two character slots and active quests

Each name uses a new native synthesis service endpoint instance. Switch and backtrack reuse scoped contexts. Run one of the following commands prior to startup in the repository root directory. The script only accepts exactly two specified directories. Adjust the ownership of the second synthesis character within the isolated MariaDB instance under network-disconnected conditions. Do not operate on production servers or original data directories.

```sh
python3 tools/s85/two_slots.py switch
python3 tools/s85/two_slots.py backtrack
node tools/s85/runner.mjs scoped --travel
python3 tools/s85/replay.py base-switch --fast --travel --switch
python3 tools/s85/books.py switch
python3 tools/s85/replay.py base-backtrack --fast --travel --backtrack
python3 tools/s85/books.py backtrack
```

Switch retains diagnostic records in non-zero state during warm start without channel waiting. Backtrack switches slot upon first prefetch of map root, then returns to original slot. Verify start and end times of each task along with associated slot to prevent spoofing initial map dependencies with requests from later teleportation.

Active: Use a standalone single-character instance for preview operations. Add validation of the return value from read-only access 004e6931. Verify progress nodes for currently accepted quests. Calculate expected counts against read-only query results from local synthetic character. Output the single numeric value from `SELECT quest FROM queststatus WHERE characterid=2 AND status=1` (without header) via standard input to `python3 tools/s85/quest_fixture.py`. Output only the count of accepted quests and the count of additional records.

```sh
sh tools/s85/build.sh active --active
node tools/s85/runner.mjs active --travel
python3 tools/s85/replay.py base-active --fast --travel --preview
python3 tools/s85/books.py active
python3 tools/s85/check.py
```
