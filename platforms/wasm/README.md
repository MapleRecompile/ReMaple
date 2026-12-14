# v083 browser builds

For the independent C++ build use the [source build instructions](../../tools/s9/README.md). The commands below reproduce the earlier S7 and S8 reference builds from staged inputs.

## Reference builds

Run the commands below from the repository root. Use the same locally generated C++ and extracted files from the pinned images as S4/S6, along with recomp-kit, the zlib sources from Ghidra 12.0.4, pefile and the ws dependency under tools. You also need Python 3.11+, Node, CMake, Ninja, OpenSSL, an active Emscripten environment and Chrome. Git ignores the build output and local resources under tools/bin.

```sh
platforms/wasm/build.sh
node --test tools/s7/*.test.mjs
node tools/s7/serve.mjs --test --online
```

Omit `--test` to open a separate browser window and select only the 17 WZ files. Omit `--online` to disable the gateway. Test mode serves only local files listed in the manifest over loopback, imports them automatically and removes the temporary browser profile on exit. OPFS data can only be reused on the same origin. Restarting the temporary server changes the origin. Never use this local test server to distribute resources publicly.

## First map loading

The default Wasm build uses the [S8.5 active replay](../../docs/release-criteria.md#active-quest-state-and-first-map-acceptance) performance settings. It starts skill and quest preparation during login, builds the property index in a worker, and prefetches assets for the selected character and map. The scheduler polls input between slices. The channel handshake wakes on data arrival and the mixer limits audio peaks.

Rebuild with `platforms/wasm/build.sh` after updating an existing checkout. No browser flags or cache reset are needed. Strict comparison builds keep their own settings. The active quest observer and the experimental 2 ms loader budget are excluded from the standard build.

## Login server configuration

The default host is localhost (IPv4 `127.0.0.1`). The login port is `8484` and the channel ports are `7575` and `7576`. Historical reports anonymize server addresses and personal character names.

In [profile.json](../../profiles/retro-img-v083/profile.json), set `cosmic.login_endpoint.host` to an IPv4 address and `cosmic.login_endpoint.port` to an integer from 1 to 65535. The login port defaults to `8484` when omitted. Register each channel's IPv4 address, port and channel number in `cosmic.channel_endpoints`. Save the file and restart the browser host. The page and WSS gateway share the same endpoint list.

The browser routes requests for login port 8484 or the configured login port to the configured login server. You do not need to edit the EXE. Exact matches for registered address and port pairs take precedence. The server must advertise channel endpoints that match the registered values. Give the login server and each channel a distinct address and port pair.

## EXE and WZ compatibility

The standard web build uses the pinned `MapleStory.exe` only during development. CMake runs [initial_data.py](../../tools/s7/initial_data.py) to generate `tools/bin/s7/build/bin/remaple.data` and compile its expected digest and memory layout into Wasm. Emscripten embeds this intermediate file in the module at `/remaple.data`. The server does not need to serve it separately. The browser loads the data directly into guest memory without reconstructing or mounting an EXE. The Windows module name remains available to guest APIs.

The payload omits the file headers, padding between sections and overlay. It retains initialized section bytes, including instruction references for runtime checks and embedded tables. The build supplies the resource, import, export and TLS directory locations. The payload contains original game content and must stay local. The macOS launcher uses the same section data embedded in the native binary. Historical S8 comparisons with `--strict-aot` use the reference EXE or reconstruct it from `v083.data` with `--image-pack`. The monolithic strict server checks [the archived resource importer](../../tools/s8/reference/resources.mjs) against the original link audit. Earlier local runs can supply a script at `<build-dir>/reviewed-host/<sha256>` only if its contents match the digest in that audit.

## Startup and first map timing

Normal launches and interactive tests start only the game Worker. Select the full diagnostics checkbox before starting or add `--diagnose` to an interactive test to restore the separate diagnostic Worker and GPU checks. Noninteractive `--test` runs full diagnostics. Full diagnostics verify the WZ SHA-256 hashes against the reference files. The standard Wasm loader checks the initialization payload in both modes and retains runtime instruction checks.

Standard mode accepts custom v083 WZ files with the original filenames, even if sizes and digests differ. After the first import, select only the files to replace. The rest come from the same-origin cache. A new selection replaces its cache entry and leaves the original file untouched. PKG1 checks cover the header and declared length. List.wz checks cover record boundaries. The total file size after alignment to 64 KiB must fit the browser mapping window. These checks cannot guarantee compatibility of internal resources, encryption or game logic. Use trusted files. Full diagnostics still verify the SHA-256 of every WZ file against the manifest. Reselect the original files to restore the reference set.

Run `node tools/s7/serve.mjs --test --online --play` with a fresh temporary profile. Double-click the first channel, double-click the character and wait for the map. Return to the login screen and use `reopen` to repeat the test in a new same-origin tab. Record `S7_TIME` values in milliseconds. Verify visuals and WSS connections on both runs and record whether diagnostics and performance sampling were enabled. See the [timing report](../../reports/browser-loading.json).

- `navigation_to_intro` measures navigation to the first nonblack intro frame. `navigation_to_art` also requires visible detail to exclude solid-color fades. Both include page startup and resource preparation.
- `channel`, `fade` and `field` measure from the second mouse-down on the character to the first channel connection, the start of the black screen and the first detailed map frame after the blackout, respectively. These measurements apply only to the first-channel route above.
- Timestamps follow page submission and exclude display scanout. Sample every 97th pixel. More than 100 nonblack samples indicate a lit frame. More than 10 samples differing from the first pixel indicate visible detail. This heuristic applies to the pinned intro and Ludibrium route. It cannot identify arbitrary scenes.

## Runtime requirements

- Use HTTPS. Set `Cross-Origin-Opener-Policy: same-origin` and `Cross-Origin-Embedder-Policy: require-corp` on the main document and `Cross-Origin-Resource-Policy: same-origin` on same-origin resources. Serve Wasm as `application/wasm`. Each isolated test session creates a new certificate and trusts only its public key fingerprint.
- Chrome must support cross-origin isolation, SharedArrayBuffer, Wasm threads and exceptions, WebGPU, OPFS, FileReaderSync and AudioWorklet. The page checks isolation. The synchronous guest runs in a Worker, with 8 prestarted pthread Workers for cooperative guest threads. A separate Worker handles networking. The page thread never calls Atomics.wait.
- Full diagnostics verify SHA-256 for each 1 MiB chunk in the resource manifest, processing up to three files concurrently and four chunks per batch. OPFS commits writes only after verification. WORKERFS mounts read-only snapshots. It reads byte ranges directly when a read-only synchronous handle is available and falls back to the snapshot otherwise. NameSpace mapping addresses represent file ranges. Read and recognized CRT copy operations use a cache of 128 pages of 64 KiB each. Other direct pointer accesses still require individual review.
- The gateway accepts only same-origin WSS connections on fixed routes to registered Cosmic endpoints. It sends a separate text status when TCP connects. Game data travels unchanged in binary frames only. Configuration determines the login target. The WebSocket receive queue is limited to 4 MiB. A send buffer of 256 KiB triggers would-block.
- Direct3D 8 uses the shared DX layer for vertex processing. WebGPU compute shaders rasterize eligible sprites. Other draws use the CPU path.
- System exports use logical tables and a single IsWow64Process metadata view. The build extracts relocated data, tables and instruction comparison bytes for 13 game modules. Generated Wasm functions execute the code. The browser downloads no DLLs and makes no native x86 calls. Static data contains protected game content. Keep build artifacts local to the development machine.


## Audio regression tests

The Wasm mixer supplies a cleared 256-frame stereo buffer on each pass. AudioWorklet waits for 1024 frames at startup and after underruns (about 21 ms at 48 kHz). Full diagnostics check a short impulse and silence before real mixing begins. Automated tests mute Chrome and use a zero-gain node. They collect statistics before gain and leave system volume unchanged.

Use `node tools/s7/serve.mjs --test --online --play` to keep the browser running. Enter `shot` to inspect the screen. Once the login screen appears, run `click 490 244` to activate audio. The first 12 windows with a signal and any subsequent anomalous windows report left and right peaks, clipped samples and underruns. Use `quit` to close the test browser. Muted measurements still require a separate listening test.


## Frame submission and restart tests

For ordinary frames, Present refreshes the Wasm heap view, removes row padding and transfers a separate ArrayBuffer. The page keeps at most one pending frame and a snapshot of the last successful submission. If busy, it skips the incoming frame and compares the next one byte by byte against the last successful submission. Each contiguous group of changed rows uses one texture write and one clipped draw. The GPU retains the previous color attachment. All draws, the canvas copy and optional readback share one command submission. Resources are reused only after the queue completes. Size or format changes rebuild the texture. Shutdown destroys the device.

Full diagnostics test unaligned 7×5 textures in BGRA8 and RGB565 on the same device, three disjoint changed regions, zero draws for a repeated frame and the actual game startup screen. Readback uses 256-byte alignment and compares each pixel against integer color conversion with zero tolerance.

In an interactive test, enter `background` to switch to a blank tab and back. Click the canvas to restore focus. Use `reopen` to close the original tab, launch a new same-origin tab and check the OPFS logs. Use this command only before login to avoid interrupting an online character. Enter `hold ArrowRight 500` to hold the right arrow for 500 ms, or combine `down` and `up` for key combinations. Keep account information out of scripts and commits.

## Simple pixel programs

`sprite.hpp` recognizes only per-channel copies, texture sampling from slot 0 and multiplication of diffuse color by texture in PS 2.0. Each draw keeps the original vertex, coverage, depth and blending logic. The generic interpreter and the simplified expression both evaluate the first covered pixel. If any channel differs, the draw uses the generic implementation. This comparison cannot establish equality for every other pixel. Run the following tests to check branch recognition and unsupported inputs.

```sh
c++ -std=c++20 tools/s7/sprite.test.cpp -o tools/bin/s7/sprite-check
tools/bin/s7/sprite-check
```

## Sprite batching and frame times

The 800×600 RGB565 target is divided into 16×16 pixel blocks. Each block stores triangle indices in the order of original rendering. Each shader call handles two adjacent pixels, performing texture sampling, color modulation, blending, and RGB565 quantization layer by layer. Texture caches are reused by decode object and atlas generation generations. The atlas capacity is 64 MiB, with batches submitted upon fullness before reuse. Batches are submitted upon target switch, clear, encountering unsupported drawing operations, or Present. When incompatible drawing is encountered during rendering, a sync read is required. During Present, if the last batch of drawing exactly corresponds to the current back buffer, the Worker copies the pixels to a separate shared staging area. After submission, the Worker proceeds to the next frame's logic. The page thread, after completing the read, first saves an independent display snapshot before notifying the Worker. If the next operation is a full-screen clear with no rectangular restrictions and only color changes on the same surface, the Worker retains the in-flight batch's triangle and texture upload buffers, constructs the next frame using a separate set of buffers, waits for the read completion, and discards previously cleared pixels. In all other cases, the Worker waits for notification before reusing the batch, performing partial clears, locking, or target switching, and verifies surface ID, address, and length before writing back. At most one batch is in flight. In test mode, both paths are validated for semi-transparent triangle edge coverage, adjacent pixel behavior, and the staging path not overwriting the original target.

During interactive testing, GPU window counts completed page frame submissions over about 10 seconds. It reports the median, P95 and maximum intervals between submissions and counts intervals over the 60 FPS and 120 FPS frame budgets. These statistics do not measure display scanout. About every 5 seconds, S7_COST enables per-draw timing for the next frame. Other frames collect counts only. Sampled frames record the Present interval, draw call time and time spent submitting remaining batches at Present. Asynchronous submission time excludes subsequent GPU execution. Label windows containing loading, transitions or profiling separately.

## Canvas compositing and channel regression tests

The client can blend Canvas.dll ARGB4444 rectangles before D3D processing. For independent rectangles that meet the size, stride, address, code byte and memory range requirements, the direct path applies the original lookup table rules to the initial rows. The last row still runs generated code. S7_COST counts only directly processed pixels in blit_pixels for that frame. The native --s6-check-dispatch probe compares the original implementation at the same memory addresses, checking image data, padding, arguments, registers, flags and fallback on overlap.

The pinned client's channel window confirms the selection and closes inside the double-click handler. The closed window should consume the following WM_LBUTTONUP even if it would otherwise reach the map underneath. The confirmation call site sets a one-shot flag. The next left-button press clears stale state. To test manually, double-click channel 2 over Robin and return to channel 1. Check the connection ports, S7_CHANNEL records and whether a dialog appears. Finally, click Robin deliberately to confirm that dialogue still works.

```sh
c++ -std=c++20 tools/s7/channel-release.test.cpp -o tools/bin/s7/channel-release-check
tools/bin/s7/channel-release-check
```

## Compiling frequently called functions

At build time, tools/s7/hot.py extracts frequently sampled standalone functions from locally generated C++ and compiles them separately with -O3 and a fixed Wasm client memory region. Every instruction still undergoes runtime byte comparison. A branch-free PCOM sequence of 871 instructions runs as a unit after checking generation inputs, all 3419 runtime bytes, stack bounds and buffer ranges. Active watchpoints and progress boundaries trigger fallback. Consecutive register operations and ordinary reads can share a check with the final instruction, up to 8 instructions and 16 bytes per group. Labels, writes, reads that might initialize WZ, helpers and control flow boundaries end the group. On mismatch or crossing a progress counter boundary, the checker rechecks each instruction at its original length. Instructions of 9–15 bytes keep their original checks. For shared function bodies, optimization applies only to a main entry known to arrive through the default branch. Additional .cpp and .inc translations include only sampled functions in the optimization. Shape2D jumps from 10086adc and 10087dd0 to fixed destinations 10086c04 and 10087e53 respectively. Once verified as epilogues with no further calls, they can run directly after a pending SEH transfer check. Other tail jumps use the original dispatcher. Thread, initialization stage and tracing state determine eligibility. The Miles thread still checks cooperative scheduling.

The generator follows forward branches to check flag reads and writes. It may remove a flag computation only if every successor path overwrites the flag before reading it. Calls, back edges and returns preserve flags. Consecutive PUSH operations with immediate operands or registers other than ESP can share validation and write to the main stack. Execute instructions individually on stack overflow, active watchpoints, writes to tracked regions, code changes or instruction counts that cross a sampling point.

For a few sampled functions, tools/s7/blocks.py can check bounded main stack writes together with adjacent instructions in groups of up to 24 instructions and 64 bytes. Only coordinate writes starting at 10087196 may use a small offset from EBX. The base must remain unchanged and the entire range must lie in the heap. Compare code in 64-bit chunks without reading past the last partial word. Execute instructions individually when byte, range, watchpoint or progress checks fail. Shape2D vtable slots 0x20, 0x84 and 0x8c still read runtime addresses and use direct calls only for matching sampled targets.

For 10086adc, verify lock acquisition, six optional outputs and the unlock return separately. The optimized path covers only an uncontended, non-atomic lock. Recursion, contention and LOCK operations use the original path. Revalidate the next segment after recursive calculations or floating-point conversions. After map entry, reviewed imports still check the current signature. Rectangle operations and some D3D8 calls use the runtime's leaf function mechanism. Serial, atomic, command stream, tracing and parallel modes retain generic import dispatch.

The web build controls frame pacing at the pinned main loop's Sleep(1) call returning to 009f694d after Present. The main thread uses elapsed time to calculate the 120 FPS frame budget. It reserves 1 ms for page handoff and wake-up and carries forward at most one working frame of overrun. If the remaining work budget is at most 2 ms, including the 1 ms timer wait and extra wake-up margin, Sleep(0) yields to the scheduler. Other waits, the audio thread and game clock retain their original behavior. This can increase CPU use.

Run python3 tools/s7/test_hot.py to check generation scope, branches, consecutive pushes and fallback for direct and tail calls. Use the commands below to verify cross-word checks, instruction counts and error locations with independent buffers.

```sh
clang++ -std=c++20 -O2 -Iplatforms/wasm -Iruntime -Itools/vendor/recomp-kit -Itools/vendor/recomp-kit/runtime tools/s7/span.test.cpp -o tools/bin/s7/span-check && tools/bin/s7/span-check
clang++ -std=c++20 -O2 -Iplatforms/wasm -Iruntime -Itools/vendor/recomp-kit -Itools/vendor/recomp-kit/runtime tools/s7/shape-query.test.cpp -o tools/bin/s7/shape-check-new && tools/bin/s7/shape-check-new
```

Before game startup, full diagnostics compare cached Shape2D coordinates, lock state, return location, stack and instruction counts on the original and optimized paths. They also test CRT left and right rotations with 4096 inputs.

## D3D8 fixed-function shaders

The fixed-function vertex shader directly evaluates matrix or RHW coordinates, colors and texture attributes only when the VS 2.0 instructions, registers, masks, source components and modifiers match exactly. It rereads constants on every draw. Other programs use the original generic shader.

The rasterizer reuses the last parsed vertex declaration per thread, comparing declarations byte by byte for changes. Each instance in a draw caches the first four distinct vertices in stack slots. Further vertices use the original hash table. Both caches reset when the instance changes.

Each device caches its most recently generated fixed-function shader and constants after successful generation. A cache hit still uses current textures and sampling state. In the pinned d3d8_fixed.cpp, texture binding affects instruction generation only through whether each slot is occupied. Changes to vertex attributes, texture stages, relevant render state, target size, effective viewport or transform matrices trigger regeneration. Custom shaders keep the original path. When upgrading the runtime, recheck the fields that the generator reads.

Run the comparison from the repository root. After a texture change, verify that cached bytecode and constants match regenerated results and that state changes trigger fallback.

```sh
clang++ -std=c++20 -O2 -Iplatforms/wasm -Itools/vendor/recomp-kit/dx tools/s7/fixed-state.test.cpp tools/vendor/recomp-kit/dx/{d3d8_fixed,d3d9_shader}.cpp -o tools/bin/s7/fixed-check && tools/bin/s7/fixed-check
```

## S7 performance sampling and regression tests

Type `profile` in the isolated interactive Chrome test console. Wait for the six-second sample to finish, then run `python3 tools/s7/worker-profile.py`. Keep the build artifacts unchanged while sampling. The tool retains only CPU samples and the corresponding symbol table. It selects the game thread by worker.js. The self column counts samples at the top of the stack. The total column counts samples containing the function anywhere on the stack, counting recursion only once. Report windows that include profiling, transitions or summons separately from continuous gameplay.

Wasm caches UTC and local calendar conversions separately per thread and second. Milliseconds still come from the original clock. Time changes and conversion failures invalidate reuse. Identical exception handler prologues in the pinned version can be merged only after the original bytes, stack, thread records and counts pass validation. Run the following tests for consecutive clears, surface switches, time changes and fallback on failure. Prologue tests run with the stack push tests.

```sh
clang++ -std=c++20 -O2 -Iplatforms/wasm tools/s7/pipeline.test.cpp -o tools/bin/s7/pipeline-check && tools/bin/s7/pipeline-check
```

Browser startup disables the command queue used only for delayed D3D9 imports by default. An explicit RECOMP_CS setting takes precedence. The D3D8 WebGPU tile queue remains active. Each rasterizer thread keeps the last pair of immutable shader bytecode objects and their parsed representations. A change triggers another program lookup. Vertex and pixel shader classifications are cached by program identity. Each draw still makes its own fallback decision.


At browser startup, Wasm and file preparation run in parallel. Files are scheduled by descending reference size. The client starts once all resources are ready. The web heap indexes free blocks larger than 256 bytes separately by address and retains first-fit allocation in address order. Run the following comparisons after building.

```sh
python3 tools/s7/check_resource.py
python3 tools/s7/check_heap.py
```

### WZ property cache and first map entry

In normal gameplay, when all resources are mounted in OPFS, the Worker tries to open `v083/properties-v2.bin` exclusively on the same origin. Reuse requires the same browser profile and origin, including the port. Use `reopen` during testing. Restarting the test server with a new temporary profile forces a cold start. Diagnostic mode skips the property cache.

- Persist only strings and scalars from recognized read sites. Index them by file, offset and type. Reconstruct strings in the current instance. The cache has a 32 MiB data limit, a 4 KiB header and a 4 MiB memory index, plus a copy of cached data. The first open after a format change rebuilds it. Reimporting a file drops its records even if size and modification time match. Other files reuse records by name, size and modification time. Filter mixed blocks by WZ number and recompute checksums. Invalidate the old header before rewriting and write the new header last. This identity scheme cannot detect in-place replacement that bypasses import and preserves all metadata.
- After a file replacement, if at least 64 KiB needs filtering, send the data to a dedicated module Worker in a transferable buffer. The Worker validates and compacts records in their original order, checking a 3 ms budget after each complete block. The game thread retains the file handle and publishes the new header on receipt. If the Worker cannot start, fails or times out, reread the unchanged file and process it in slices. Full cache hits and first imports skip this Worker.
- Each slice holds at most 64 KiB. Verify length, type and checksum before publishing. Initial mapping spends about 40 ms building a prefix index. Indexing then continues during waits after presentation in roughly 0.6 ms increments, processing at least one slice each time. Use the original parser until the index is ready. Truncate from the first bad slice onward. Verified records remain readable when the cache fills or a write fails.
- Recognized pet queries construct only the required template. Unrecognized names follow the original logic on the first pass. Other access paths complete the remaining templates. First map entry still activates the skill, Monster Book and quest managers.
- `S7_CACHE` reports cumulative hits and misses, excluding fallback while indexing is incomplete. `S7_PET` reports actual construction and skip counts. See the [loading report](../../reports/browser-loading.json) for timing definitions and per-run results.

After generating the S3 tables, verify pet name parsing and reverse mappings for all three code pages.

```sh
clang++ -std=c++20 -O2 -Iplatforms/wasm -Iruntime -Itools/bin/s3/gen tools/s7/loading.test.cpp -o tools/bin/s7/loading-check
tools/bin/s7/loading-check
node --test tools/s7/*.test.mjs
```
