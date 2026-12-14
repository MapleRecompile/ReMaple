# Project tools

## S0 tools

Run from the repository root. The tools read the original images and site runtime from the adjacent `retro-gaming-site` directory and write reports to this project. The XP reference page mounts guest disks through read-only HTTP Range requests. Guest writes go to an in-memory overlay for the current run.

| Tool | Location and source |
|---|---|
| 7-Zip 26.00 (macOS arm64) | `bin/7zz`, copied from the local Homebrew installation |
| pefile 2024.8.26 | `vendor/`, installed from a PyPI wheel with SHA-256 verification against `requirements-s0.txt` |
| ws 8.23.2 | `node_modules/ws`, with npm version and integrity fields in `package-lock.json` |
| Python 3.11+, Node.js 22+, Chrome | Use the interpreter and browser installed on the development machine |

After checking out the repository, install the local tools and dependencies from the project root. Instructions for rebuilding the XP probes and collectors follow below.

```sh
mkdir -p tools/bin tools/vendor
cp "$(command -v 7zz)" tools/bin/7zz
python3 -m pip --no-cache-dir install --require-hashes --only-binary=:all: \
  --target tools/vendor -r tools/requirements-s0.txt
npm ci --prefix tools --cache tools/.npm-cache --ignore-scripts --no-audit --no-fund
```

```sh
python3 tools/audit-s0.py
node tools/run-xp-reference.mjs
node tools/run-xp-reference.mjs --online
node tools/run-xp-reference.mjs --online --graphics-kit
node tools/run-xp-reference.mjs --online --system32-test
node tools/run-xp-reference.mjs --online --trace
```

On first run, generates or refreshes input locks, file/PE manifests, and v64 asset hashes. XP defaults to offline cold start. With `--online`, enables WISP on the local loopback address, establishing TCP connections only to the VPS IP specified in the profile. Logs requested ports, connection status, and byte counts.

After XP startup, enter `status` to save state, `shot NAME` to capture a screenshot, `run COMMAND` to execute a Windows "Run" command, or `quit` to close the reference machine. After Windows desktop and game disc are ready, perform a cold start by running: `run cmd /k cd /d D:\maplestory\mapleStory-client & MapleStory.exe`. If no D: drive is present, verify the actual drive letter of XP. Account credentials are entered in the game window.

`--graphics-kit` mounts a virtual CD containing the existing components `d3d8.dll` and `v86gl.sys`. During regression testing, record `sc query v86gl` and D3D counters. When a local proxy is required, copy the DLL to the same directory as `MapleStory.exe` within the guest environment, and write it to be automatically cleared upon session end.

`--system32-test` uses the previous client's XP deployment location. After the XP desktop and game disc are ready, execute `run cmd /k E:\system32.cmd` on the host terminal, where `E:` is the drive letter of the virtual CD. The script enables drivers within the guest overlay, copies the proxy to `System32\dllcache` and `System32`, performs byte-level comparison between the two copies, then launches `MapleStory.exe`. Specifying the `GMSv83_4GB.exe` parameter enables retesting with a different startup executable name. The state file for this mode is `tests/baseline/xp/system32-proxy-status.json`.

Running `E:\xpmod.exe` in the guest environment allows inspection of the actual game process and loading paths for D3D8 and Gr2D DLLs. The probe provided with the CD relies solely on Windows XP's KERNEL32 and USER32. It can be rebuilt in the project root directory.

```sh
i686-w64-mingw32-gcc -Wall -Wextra -Werror -Os -s -ffreestanding -nostdlib \
  -Wl,-e,_start@0,--major-subsystem-version,5,--minor-subsystem-version,1 \
  -o tools/bin/xpmod.exe tools/xp-modules.c -lkernel32 -luser32
```

## Capture S0 runtime traces

After the XP desktop and game disk are ready, input `mark launch` on the host terminal, then input `run cmd /k E:\system32.cmd MapleStory.exe trace`. Record the following interface transitions: `mark login`, `mark channel`, `mark enter-map`, `mark move`, and `mark exit`. The virtual CD drive letter follows the actual XP value.

Exit the game and verify the collector has terminated. Then mark the host with `mark export-only`. From XP, copy `C:\S0TRACE.TSV` to `D:\S0TRACE.TSV` in the game's root directory. This file is written only to a temporary overlay. The host executes `status`, `trace-file`, and `quit` to save results. The export script returns only the record file. WZ statistics for each report skip the export phase.

```sh
python3 tools/summarize-s0-runtime.py
```

Log event records for each image load and unload, with hashes derived from actual image file handles. If needed, retrieve the load path returned by XP. EIP uses XP thread context sampling, and page hashes are obtained from the same sampling read from the process address space. WZ records host read requests from the virtual IDE, mapping FAT32 file intervals to WZ files and offsets using file-level hash verification. These records cover reads seen by the host and guest pre-reads, XP cache hits, and each process read API call—separately observed.

```sh
i686-w64-mingw32-gcc -Wall -Wextra -Werror -Os -s -ffreestanding -nostdlib \
  -Wl,-e,_start@0,--major-subsystem-version,5,--minor-subsystem-version,1 \
  -o tools/bin/xptrace.exe tools/xp-trace.c -lkernel32 -luser32 -lpsapi -ladvapi32 -lgcc
```

## Rerun S1

Run from the project root directory. S1 uses the fixed Python wheel, candidate repository, Emscripten SDK, and S0's `tools/bin/7zz` from within the project. The host provides Apple Clang, Swift, i686 MinGW, Python, Node.js, Chrome, and OpenSSL. The tool build directory is at `tools/bin/s1`, and third-party tool directory is at `tools/vendor`.

After initial S0 dependency preparation, install the macOS ARM64 wheel and two candidates for S1.

```sh
python3 -m pip --no-cache-dir install --require-hashes --only-binary=:all: \
  --target tools/vendor -r tools/requirements-s1.txt
git clone https://github.com/veritr1x/recomp-kit.git tools/vendor/recomp-kit
git -C tools/vendor/recomp-kit checkout --detach 4a7da07447e59f02491484c17e4b35543f50f3dd
git clone https://github.com/Dhaiwat10/cricket07-browser.git tools/vendor/cricket07-browser
git -C tools/vendor/cricket07-browser checkout --detach 7faa180f9ea9f35e1cc7310973906a339310e7fa
git clone https://github.com/emscripten-core/emsdk.git tools/vendor/emsdk
(cd tools/vendor/emsdk && ./emsdk install 6.0.0 && ./emsdk activate 6.0.0)
```

Run the following command on the local terminal. In the current Codex default sandbox, Unicorn JIT and Metal require host access. Use `S1_CC`, `S1_EMCC`, `S1_CHROME` to specify existing tools.

```sh
export PYTHONDONTWRITEBYTECODE=1
python3 tools/s1/run.py build
python3 tools/s1/extended.py
swiftc -g -module-cache-path tools/bin/s1/swift-cache \
  tools/s1/render-metal.swift -o tools/bin/s1/render-metal
tools/bin/s1/render-metal tests/corpus/abi/render.json > tools/bin/s1/metal.json
node tools/s1/run-browser.mjs --online
python3 tools/s1/report.py
```

`--online` enables a one-time loop TLS gateway, connecting only to the login endpoint specified in the profile and receiving the server hello. Use `--full` for offline execution of CPU, ABI, and graphics validation. Generated reports will note that network execution was not performed. Each build verifies the EXE SHA-256. The original PE, disassembly, generated C, Wasm, and original baseline records are retained in the ignored build directory.

## Rerun S2

S2 reuses the project's recomp-kit, Capstone, Unicorn, pefile, and Emscripten SDK. Official Ghidra 12.0.4 is required and should be placed in `tools/vendor`. The current host uses JDK 21, Apple Clang, i686 MinGW, and Node.js. [Ghidra 12.0.4 release and SHA-256](https://github.com/NationalSecurityAgency/ghidra/releases/tag/Ghidra_12.0.4_build)

```sh
curl --fail --location \
  --output tools/vendor/ghidra_12.0.4_PUBLIC_20260303.zip \
  https://github.com/NationalSecurityAgency/ghidra/releases/download/Ghidra_12.0.4_build/ghidra_12.0.4_PUBLIC_20260303.zip
printf '%s  %s\n' c3b458661d69e26e203d739c0c82d143cc8a4a29d9e571f099c2cf4bda62a120 \
  tools/vendor/ghidra_12.0.4_PUBLIC_20260303.zip | shasum -a 256 -c -

export PYTHONDONTWRITEBYTECODE=1
python3 tools/s2/analyze.py
python3 tools/s2/verify.py
python3 tools/s2/evidence.py
```

`analyze.py` fixes Ghidra analysis options, verifies disk image and main binary SHA-256, imports verified true slice entry points and jump table targets, then exports address metadata. On a fresh analysis, `--reexport` can reuse local database. Databases, logs, and verification binaries are located at `tools/bin/s2`. Tool paths can be specified via `S2_JAVA_HOME`, `S2_CXX`, and `S2_EMXX`. Currently, executing Unicorn JIT within the default sandbox requires host privileges.

`verify.py` regenerates the same set of C++ fragments in two empty directories and runs the Wasm binaries in Native and Node.js modes with `-O0` and `-O2` respectively. Generated C++ code is retained locally in `generated/`. Git commits the split table, source map, and build hash. Failure records include module identity, code version, guest PC, target, general registers, and stack bytes.

`evidence.py` correlates Ghidra, PE, S0 XP records with Unicorn's precise control flow trajectory. Complete Ghidra JSON is retained locally in `analysis/`. Function, block, and CFG VA values are referenced to the preferred load base record. End addresses of function and block scopes are open intervals. CFG entries sequentially record block start address, source instruction address, target address, and flow type. vtable and SEH identifications are marked as candidates. S0 sample EIP locations are marked as positional evidence, while closed slices have precise boundary evidence. [Static Analysis Checklist](../reports/s2-analysis-manifest.json) · [Generation Acceptance](../reports/generation-manifest.json)

## Rerun the S3 startup probe

Complete the Ghidra export for S2 first. S3 reuses the recomp-kit and Ghidra tools from within the project, the S0 image manifest, and previously collected XP character classification and case fixture data. The export table of system DLLs is derived from the same XP image and individually cross-validated against the actual load hashes from S0. A read-only PE mapping of `kernel32.dll` is provided for the original client to independently query the export table. Required DLLs, WZ files, generated code, native binaries, and logs are located at `tools/bin/s3`. Original files are extracted from the locked image and verified against their hash values.

```sh
export PYTHONDONTWRITEBYTECODE=1
python3 tools/s3/prepare-modules.py --resources
python3 tools/s3/stage-client.py
python3 tools/s3/runtime-tests.py
python3 tools/s3/startup.py --resources --online --main-crt-tables --limit 83000 --dll-limit 20000 --passes 14
python3 tools/s3/report.py --require-acceptance
```

`--resources` builds a strict Native probe with static and resource DLLs. Every executed instruction is cross-checked against the relocated original bytes. Unknown imports, unknown PCs, and abnormal return addresses cause the current probe to terminate, preserving the guest register state and stack. Reconstructible entry point candidates are stored in `runtime/v083/boot-seeds.json`, with a fixed checksum verifying the identity and load base of the main program and auxiliary modules. `--online` restricts probe connections to the Cosmic login endpoint specified in the profile. Offline execution enables retestability of connection failure paths.

To re-sample the XP character set mapping, first build a probe, then launch the existing XP reference environment. On the XP desktop, open a command prompt and execute `S3NLS.EXE` from the CD. The probe writes results only to a temporary overlay on the game disc. Once the file appears at `D:\S3NLS.BIN`, run `trace-file` on the host, then in a separate terminal execute `python3 tools/s3/nls-data.py --import-xp`.

```sh
mkdir -p tools/bin/s3
i686-w64-mingw32-gcc -Wall -Wextra -Werror -Os -s -ffreestanding -nostdlib \
  -Wl,-e,__start,--major-subsystem-version,5,--minor-subsystem-version,1 \
  -o tools/bin/s3/s3nls.exe tools/s3/xp-nls.c -lkernel32
node tools/run-xp-reference.mjs --nls-test
```

Short buffer comparison can be compiled using the same command for `tools/s3/xp-short-nls.c`. The exported binary contains four little-endian DWORDs, followed by 16 buffer bytes after calls. Collected inputs, error codes, and buffer data are available in [XP short buffer comparison](../tests/corpus/abi/s3-xp-short-nls.json).

## Rerun the S4 native client

S4 uses Apple macOS's Metal, SDL3, and S3 with locked XP and game image. The `--media` option reuses the original resource DLLs and additionally translates `Gr2D_DX8.dll`, `Sound_DX8.dll`, and `WzFlashRenderer.dll`. WZ archives are mapped to a separate read-only guest address space. CP1252 conversion data is extracted from the locked XP `c_1252.nls`, validated, and generated locally in the tool directory.

```sh
export PYTHONDONTWRITEBYTECODE=1
python3 tools/s3/stage-client.py
python3 tools/s3/prepare-modules.py --media
mkdir -p tools/bin/s4/window-frames
V083_FRAME_DUMP_DIR="$PWD/tools/bin/s4/window-frames" \
python3 tools/s3/startup.py --media --window --online --main-crt-tables \
  --limit 95000 --dll-limit 21000 --passes 18
```

Original files, generated code, startup logs, frames, and WAV outputs are saved in the project's `tools/bin`. The `--window` flag displays the actual Native window. Omitting it causes Metal to run on an off-screen target. `V083_FRAME_DUMP_DIR` saves a PPM file every 30 frames. When replaying an input sequence, set `V083_INPUT_SEQUENCE` to an empty file within the project. After the login screen appears, append the following commands sequentially: `click 480 245`, `text`, `key 43`, `text`, `blur`, `focus`—one command per line. The `text` command sends the test string `s4probe` to the SDL queue. The second input should appear in the password field with mask display. Native startup reports contain original message and screen evidence. [Interaction acceptance](../reports/s4-native-startup.json)

The Native window is created prior to the original version's first frame. During S4 cold-start retesting, the first screenshot of the first 30 frames is generated approximately 129–147 seconds after the window opens, and the Nexon logo then fades in. The log entry `S4_INSTRUCTION_PROGRESS` indicates that the guest instruction is still being executed and validated, while `S4_METAL_PRESENT` signifies that the Metal has been submitted and is ready for display. Setting `V083_FRAME_DUMP_EVERY=1` enables frame-by-frame output, facilitating header analysis of the screenshots. [XP and Native pre-rolls](../reports/s4-intro-comparison.json)

Close window retest reads the same profile. First complete the native build, then run the following command. It captures frames from the original login scene and triggers a close event to SDL, recording the original `WM_CLOSE`, `PostQuitMessage`, `ExitProcess(0)`, and host exit status. The full output is saved in `tools/bin/s4/shutdown`. [Native exit acceptance](../reports/s4-native-shutdown.json)

```sh
python3 tools/s4/native-shutdown.py
```

Probe WZ file ABI against the original image's FAT section, covering mixed-case pathnames, cross-block seek, `Sound.wz` fragments, read-only mapping lifecycle, and missing files. [WZ file ABI](../reports/s4-wz-file-abi.json)

```sh
cmake -S runtime -B tools/bin/s4/checks -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build tools/bin/s4/checks --target v083-wz-probe
python3 tools/s4/wz-probe.py
```

Compare pixel output of the same triangle scene between the XP D3D8 proxy and Native Metal. Additionally, validate Native Metal's RGB565 object pitch, packed value, and readback. Compile the XP probe `tools/s4/xp-d3d8-probe.c` using MinGW. Load the reference environment via `tools/run-xp-reference.mjs --render-probe --system32-test`. After installing the S0 proxy, execute `S4D3D.EXE` from the CD. Export the sample using `trace-file`. [D3D8 pixel comparison](../reports/s4-d3d8-fixture.json)

Validate the original MSS32 mix ring buffer independently on the same Native build. Probe the original AIL entry point, verify duration and frequency of short test audio. [MSS32 PCM reference](../reports/s4-miles-audio.json)

```sh
python3 tools/s4/miles-evidence.py --prepare
s3_root="$PWD/tools/bin/s3"
s4_root="$PWD/tools/bin/s4"
(cd "$s3_root" && RECOMP_REGISTRY="$s4_root/miles-registry.json" \
  V083_AUDIO_CAPTURE="$s4_root/miles-tone-native.wav" \
  "$s4_root/native/bin/v083-startup" --s4 --audio-probe "$s4_root/miles-tone.wav" \
  "$s3_root/client/MapleStory.exe" "$s3_root/xp/kernel32.mapped")
python3 tools/s4/miles-evidence.py
```

## Rerun S4 browser audio tests

The browser probe uses Emscripten from within the project and locks recomp-kit. Input is derived from the Native S4 acceptance `tools/bin/s4/login-acceptance/input.wav`, and the build script verifies the SHA-256 of this file before extracting the original title and intro music. Real browser mouse events trigger AudioContext initialization, with AudioWorklet output used to validate loops, volume, two short test tones, and scene transitions. Component code and results are available at [browser audio acceptance](../reports/s4-browser-audio.json).

```sh
python3 tools/s4/build-browser-audio.py
node tools/s4/run-browser-audio.mjs
```

## Rerun S5 native online tests

The native launcher uses the initialization data embedded by the S4 build. To build without launching, use `--media --online --build-only` with the S4 generation limits. Keep the original inputs for recompilation, reference probes and entry repair. For a normal launch, only the staged DLLs, XP kernel data and 17 WZ archives are needed from the game inputs. Pass `--client-dir /path/to/wz` to load the WZ files from a separate folder. The launcher clones the chosen archives and staged DLLs into a temporary directory on APFS and falls back to copying on other filesystems. Login and channel endpoints are derived from the same profile. The original version handles the game protocol. Screenshots, runtime logs, and local guest object registries are saved in `tools/bin/s5`.

```sh
cmake --build tools/bin/s4/native --target v083-startup
python3 tools/s5/run-native.py
```

Can directly operate the Native window, or execute `python3 tools/s5/input.py --login` on a second terminal to input test accounts via hidden prompts. Automatic input uses the local FIFO. Run logs retain network events and byte counts.

When performing regression testing for scenario counting, start with: `V083_TRACE_S5_SCENARIOS=1 python3 tools/s5/run-native.py`. Before each scenario begins, send a marker, e.g., `python3 tools/s5/input.py 'scene movement' 'key 79 down'`. Release the direction key with `key 79 up`. On normal exit or upon receiving a strict runtime stop signal, execute: `python3 tools/s5/summarize-scenes.py <run-dir>/startup.log`. The summary computes differences between adjacent markers. Separate statistics are collected for the original DLL's AOT dispatch, platform stub calls, and bubble refresh fallback paths.

Window mode retains the original manager and initialization functions. After the first map frame is successfully submitted, skill and quest tables are loaded sequentially by the guest collaboration thread. Monster reference, pet, and crafting tables remain initialized on-demand. Set `V083_NO_INTRO_PRELOAD=1` to restore loading at first read, and `V083_EAGER_WZ=1` to restore original startup order. Set `V083_TRACE_WZ_PRELOAD=1` to record pre-load call durations and selected WZ paths.

`S5_WZ_DEFER`, `S5_WZ_DEMAND` and `S5_WZ_READY` record queueing, initiation, and completion respectively. `S6_WZ_WARM_START` to `S6_WZ_WARM_DONE` include time spent yielding to the foreground. `S6_WZ_JOIN` records remaining wait time upon consumption or destruction, with early exits potentially resulting in `S6_WZ_WARM_CANCELLED`.

```sh
mkdir -p tools/bin/s5
c++ -std=c++20 tools/s5/tcp-probe.cpp backends/network/native-tcp.cpp -o tools/bin/s5/tcp-probe
tools/bin/s5/tcp-probe
```

## Rerun S6 regression tests

`tests/scenarios/s6-skill-routes.json` records jobs, equipment, and consumables. `tests/scenarios/s6-ui.json` records UI entry points and validation behaviors. `index-wz.mjs` reads the UI directory, skill IDs, and integer attributes for each skill level from a locked WZ, and outputs the results to `tools/bin/s6`. `catalog.py` verifies alignment between the locked client and a fixed commit of `tools/vendor/cosmic-s6`, then compares skill data. In-game replay logs for skill casting and effects are separately maintained.

```sh
npm install --prefix tools/vendor/s6-wz --cache tools/.npm-cache --ignore-scripts --no-audit --no-fund --save-exact @tybys/wz@1.7.1
node tools/s6/index-wz.mjs
python3 tools/s6/catalog.py
python3 tools/s6/check-input-errors.py
```

After launching the Native scenario counter, replay timestamped inputs and save sampled frames using `python3 tools/s6/native-replay.py <replay.json>`. For baseline XP comparison, use `node tools/run-xp-reference.mjs --s6 --online --system32-test`, with evidence written to `tools/bin/s6/xp`. Character states, equipment, and screenshots must be cross-verified against [`reports/scenario-results.json`](../reports/scenario-results.json).

After replay completion, use `python3 tools/s5/summarize-scenes.py <startup.log>` to verify the original DLL's AOT calls, unknown targets, interpretation and JIT usage, unimplemented stubs, and manually applied behavior patches. A scene marker is written before and after each measurement, and the difference in counts between the two markers corresponds to the operations performed between the markers.

After the regression test character enters Terrace Hall and the chat and pop-ups are closed, run `python3 tools/s6/native-replay.py tests/corpus/replay/s6-shortcut.json`. Check which panels opened and whether the client returned to the map, frame by frame.

Run skill regression with `python3 tools/s6/stage-skill-fixture.py` to generate test NPCs and key mappings into `tools/bin/s6`. Only isolated instance CH.2 and GM character `S6Ui` (ID: `220010300`) can use the NPC. Use `!job` to prepare the job, `!npc 9000041` to summon the skill entry point, and equip gear and set targets according to use cases. After dialogue with the NPC, execute `python3 tools/s6/make-skill-replay.py 200 2001002 2001003 2001004 2001005` to generate a shared key sequence for Native and XP clients. Use `!monitor S6Ui` and `observe-skill-packets.py` to log client-submitted skill IDs, request levels, or target counts. Acceptance criteria include visual, audio, and server state validation.

Stability replay uses `V083_TRACE_S5_SCENARIOS=1 python3 tools/s5/run-native.py --local-cosmic --session-dir tools/bin/s6/isolated-stability`. After isolating GM test characters entering Terrace Hall, run `python3 tools/s6/stability.py tools/bin/s6/isolated-stability`. First verify actions and map transitions with `--cycles 1`. Default replay duration is 60 minutes. The replay retains two-frame samples with timestamping. `S6_RESOURCES` logs per-cycle active textures, DirectSound objects, sockets, and process RSS.

Run `python3 tools/s6/summarize-stability.py <full-replay-dir> <trial-dir>`, verifying sampled frame hashes, map visuals, and resource counts. Before validation, manually inspect the map names of two sampled frames in the run directory. During acceptance, add `--expect-native-sha256 <build-hash>` to verify that the build actually runs for 60 minutes, all samples match, and the exit code is 0. For XP, PS/2 pointer input can be moved using `guest-move DX DY`, then clicked with `guest-click`.

Run `python3 tools/s5/run-native.py --local-cosmic --local-login-port <unused-port> --session-dir tools/bin/s6/connection-refused` to reproduce connection refusal on an isolated port. Then, in a separate terminal, execute `python3 tools/s6/check-connection-dialog.py --refused tools/bin/s6/connection-refused`. This verification checks for three TCP connection refusals, retry cancellation, and normal exit.

To enable the original XP to connect to an isolated instance, run `node tools/run-xp-reference.mjs --s6 --online --system32-test --local-cosmic`. The isolated Cosmic listener must still bind to `127.0.0.1`. Set the instance's `LOCALHOST` to return the login IP from the profile, so the XP replay tool forwards the game port from that IP to the local isolated service. Evidence is written to `tools/bin/s6/xp-local`.

During regression testing of the mall gift-giving feature, the JVM startup timezone in isolated instances must align with Cosmic's `TIMEZONE`. When configured to use GMT, append `-Duser.timezone=GMT` to the Java startup command to ensure the connection pool initializes with the same timezone.

### S6 consumables, map mechanisms and projectiles

Execute the following command from the root directory of the repository. Offline verify loading of the locked EXE and Canvas.dll without logging into the game. It validates two return entry points, the original CRT atan2 dispatch, and two pixel formats in Canvas. Each format uses three color variants: semi-transparent, opaque, and transparent. It compares the full buffer (including inter-line padding), parameter stack, general registers, flags, and return address. Any discrepancy across lines must fall back to the original version.

```sh
cmake --build tools/bin/s4/native --target v083-startup
(cd tools/bin/s3 && ../s4/native/bin/v083-startup --s6-check-dispatch client/MapleStory.exe)
```

Real-time replay requires entry into a map. The following coordinates follow a layout centered at approximately (47,91), (86,91), (123,91) in an 800×600 resolution, with the first row's first three cells. The second cell must be Green Apple. Hover-based replay only moves the mouse. To consume a replay, double-click the second cell after confirming item type, remaining quantity, and MP deficit. When opening a chest, face the chest in Amherst and enter attack range. Perform a normal attack, inspect mechanism status and drop contents, and record whether the server accepts the action.

```sh
V083_TRACE_S5_SCENARIOS=1 V083_TRACE_PRESENT_TIMES=1 python3 tools/s5/run-native.py
# Run each scenario separately in another terminal.
python3 tools/s6/native-replay.py tests/corpus/replay/s6-hover.json
python3 tools/s6/native-replay.py tests/corpus/replay/s6-green-apple.json
```

Hover control group adds `V083_DISABLE_ROW_REUSE=1` before startup command. Compare logs of `s6_hover_begin` to `s6_hover_end` under identical maps and identical item layouts. Verify the difference in adjacent `S5_PRESENT_TIME` presentation durations and the increment in cumulative `S6_CANVAS` hit counts. Cross-check prompt text, color, and icon. Hit count does not substitute for frame time.

Run `python3 tools/s6/route-replays.py` to read outputs from `catalog.py` and `stage-skill-fixture.py`, generating `tools/bin/s6/route-replays/index.json` and individual Native / XP input sequences. Iterate over each route's four phases in listed order, preserving one full rotation per phase. Key inputs correspond exclusively to isolated S6Ui character test keys. GM character key mappings cannot be assumed. Normal attacks are assumed to use left Ctrl. Before each test, prepare weapon, consumables, target, buffs, combo, energy, and cooldowns. For Rogue's money bomb, place a deployable gold coin first. Passive, combo inputs, hidden actions, and Dash triggers are separately activated and cannot be replaced by a single key press. The list serves as an input template. Regeneration resets entries to `not_run`. Acceptance records are saved separately.

### S6 map entry timing

Run the default group and the control group with `V083_NO_INTRO_PRELOAD=1` alternately under identical build, server, character, map, opening animation playback method, and screenshot interval. Start each session from a new process without skipping the opening sequence. After logging in and entering the character selection interface, use an actual character coordinate to replace X and Y in another terminal. Mark character selection only once per session. Exit after the map appears, then retrieve the session data.

```sh
V083_TRACE_PRESENT_TIMES=1 python3 tools/s5/run-native.py
python3 tools/s5/input.py --mark-select "dblclick X Y"
python3 tools/s6/intro-latency.py tools/bin/s5
```

`login_capture_s` measures from process startup to the first screenshot capturing a login control, with precision limited by screenshot interval. `select_to_field_s` follows the S5 baseline, measuring from input dispatch to the first Metal rendering of `S5_FIELD_HINT_ASSETS`. Verify screenshots confirm map display and validate opening frame interval. Pre-load time cannot substitute entry time when markers are missing or map scenes are inapplicable.

### S6 structured WZ cache

By default, `tools/s5/run-native.py` saves a binary property index for each archive in `tools/bin/s6/wz-cache/`. Set `V083_WZ_CACHE_DIR` to choose another directory or `V083_NO_WZ_CACHE=1` to disable caching. Startup preloading and caching have separate controls. Setting `V083_EAGER_WZ=1` bypasses deferred initialization and the cache. Disable disk caching in both groups when comparing preload performance.

- After matching locked EXE, PCOM.dll, and NameSpace.dll, the delayed initializer can reuse Skill, Quest, String, Etc, Mob archive property names, UTF-16 text, and values. Files are generated only upon actual read. Offsets are relative to the full WZ mapping, preserving types and read end positions. PCOM reallocates strings and builds native property indexes. Delayed COM subarchives cache types, offsets, and lengths, with the current process's PCOM binding the parent archive and name. The Skill and Quest managers use integer key ZMap to cache expanded key sequences and target buckets. Upon hit, they verify the current key sequence and re-link the node assigned during allocation. Immediate COM objects, other indexes, and unsupported values follow the original path. Caches contain no process pointers or character state.
- On first access, compute the SHA-256 of the corresponding archive. On mismatch of file format version, archive length, or digest, fall back to the entire archive. Only after successful completion of the manager, replace the temporary file in the same directory. Write failure does not prevent game launch. Release the temporary index used during this read. Log `S6_WZ_CACHE_STATS` with attribute field counts.
- During regression testing, use a separate empty directory. Set `V083_TRACE_WZ_ROWS=1`. Launch the same build twice in sequence, wait for `S6_WZ_WARM_DONE`, then exit normally. Run `python3 tools/s6/check-wz-cache.py <first-run-dir> <second-run-dir>`, comparing insertion order, property names, types, values, and text summaries. Verify exit status and hit rate. For complex objects, only confirm delayed loading. real-device validation is still required for skill, quest, and map interactions. Use `--recovered <rebuilt-run-dir>` to compare all cache evictions during the third run.

### S6 automated skill branch checks

Execute the following commands in the workspace with native code generated. The first command performs a scan only. The second command fills in entry points with reliable instruction boundaries and rebuilds. The third is an optional daily startup method.

```sh
python3 tools/s6/complete-skill-edges.py
python3 tools/s6/complete-skill-edges.py --apply
python3 tools/s5/run-native.py --auto-repair
```

- Enumerate the first through fourth job skill books for Explorers, Aran and Cygnus Knights from the pinned Skill.wz, including five empty fourth-job placeholders for Cygnus Knights. Save the results to `tools/bin/s6/all-skill-ids.json`. Skill IDs can locate some constant references. Shared logic and data-driven skills may have no dedicated constant.
- Scan generated EXE calls and jumps, including incrementally generated .inc files, and collect `untranslated_pc` from historical logs of the same EXE. For only those targets that pass boundary validation and static translation, write newly discovered addresses into media-seeds.json. The file `tools/bin/s6/skill-edges.json` records constant references, newly added, and unconfirmed targets. Unconfirmed entries are not written to the entry table.
- `--apply` runs `tools/s6/skill-oracle.py`. It interprets 13 independent single-parameter predicate functions from raw x86 instructions, compares return values, stack balance, and registers saved by the called function against AOT. A separate regression case starts from the address after hash bucket allocation, verifying emptying, branching, and return. Real-time skill animations, hold/release actions, damage, and server-side outcomes are still validated through individual frame replay.


### S6 entry point audit and repair

CMake runs an audit every time it links the Native media version `v083-startup`. Alternatively, you can independently verify the current build, recompile verified targets, and run offline regression by executing the following commands in sequence at the root of the repository.

```sh
python3 tools/s6/audit-entries.py
python3 tools/s6/repair-entries.py --from-audit
python3 tools/s6/test_entry_repair.py
```

Audits offline processes by traversing the real distribution table, DLL index, and return addresses, comparing generated tables, C++ fragments, and their included .inc files. It verifies locked EXE and DLL summaries and base addresses, reads the last 1 MiB of S5/S6 log tails from the same EXE, and consolidates stop records by address. Results are written to `tools/bin/s6/entry-audit.json`. Inconsistencies in indexing, missing return points, historical stops, permanent entry omissions, or verified direct target absences will cause the build to fail.

`indirect_analysis` records consecutive code pointer, relocation data pointer, pushed function addresses, and jump table branches. Function-level `goto` does not require a global entry point. The fixer validates CMP, JA, JMP register operands, ranges, and table entries based on original bytes, preventing the merging of adjacent tables. No entries are automatically written to the list when only pointer traces are present. With `--strict`, unverified candidates can cause audit failure.

`python3 tools/s5/run-native.py` defaults to enabling `--auto-repair`. When exit code 72 occurs along with `untranslated_pc`, `untranslated_dll_entry`, `unknown_indirect_call`, or `unknown_indirect_jump`, the launcher saves `entry-repair.json` and repair logs in the current run directory. Using `--no-auto-repair` records only. Individual address validation can be performed with `python3 tools/s6/repair-entries.py 00f317cb`.

The fixer holds a compile lock, validates executable range and instruction boundaries, rejects functions containing translation traps, and completes verifiable subsequent direct branches. Global and DLL indices are updated and rebuilt, and only after audit approval are entries written to `runtime/v083/media-seeds.json` under `verified_entries`. On build failure, a rollback generates shard files, shard tables, and executable files. The original process retains exit code and logs. On next startup, the new build is used, with no automatic re-login or re-sending of operations.

### S6 channel selection timing

Use the same build, same account, and identical character list for comparison. Set `V083_TRACE_PRESENT_TIMES=1` at startup. Log in using the hidden prompt from `tools/s5/input.py --login`, promptly select Scania and enter CH.1, wait until the character selection screen stabilizes and `S6_WZ_WARM_DONE` appears, then exit. Do not record passwords in logs or command line. The following example loads the default session.

```sh
python3 tools/s6/check-channel.py tools/bin/s5
python3 tools/s6/intro-latency.py tools/bin/s5
```

- Channel requests must be issued before preloading completes. `S6_QUEST_CONTEXT pending` indicates the quest table has not yet begun loading. `staging` means the original data is written to the guest's memory during loading, and `published` must be observed before initialization completes. Actual reading of quest data and destruction must remain synchronized. If too late, the checker will report an error due to insufficient coverage of concurrent paths.
- By default, the opening collaboration thread preloads sample resources from 12 appearance directories and releases references according to the original COM lifecycle. Set `V083_NO_APPEARANCE_PRELOAD=1` to disable only this portion, while retaining skill and quest preloading. Use `V083_TRACE_WZ_PRELOAD=1` to additionally log frontend resource queries exceeding 1 millisecond.
- `request_frame_ms` is the display frame interval at which the channel selection request is sent. `reply_frame_ms` and `following_max_ms` cover the frame containing the character list response and the subsequent 30 display intervals. `longest_render_ms` is the longest interval between two consecutive object Presents within this period (only recorded for intervals exceeding 50 milliseconds). `archive_calls` is the number of archived read calls within this long frame. These times do not substitute for end-to-end network latency.

### S6 login and item hover replay

Launch a tracked Native client from the root directory of the repository. In another terminal, run login at the login interface, then enter the game and open the ITEM's Use page before running items. Keep the center of the first grid at client coordinates (46, 92), and keep the mouse stationary during replay. The script sends only movement and scene markers.

```sh
V083_TRACE_PRESENT_TIMES=1 V083_TRACE_S5_SCENARIOS=1 V083_TRACE_PRESENT_STALLS=1 python3 tools/s5/run-native.py
# In another terminal
python3 tools/s6/pointer-replay.py login
python3 tools/s6/pointer-replay.py items --dwell
python3 tools/s6/pointer-replay.py items
```

Add `--report <run-dir with startup.log>` to summarize similar replays offline. See the [mouse replay report](../reports/s6-pointer-latency.md) for the scope of the measurements and known issues.
