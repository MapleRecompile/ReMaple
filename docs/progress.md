# S0 progress

**S0 Verified.** Client input is locked against the v64/XP reference environment. The original build passes login, character selection, map entry, and movement via existing VPS.

| Item | Result |
|---|---|
| Input lock | Validate 53 game directory files from a specified FAT32 image, including 17 WZ files. SHA-256 hashes for the image, main executable, per-file list, and reference environment have been recorded. |
| Static PE audit | 33 PE files parsed successfully, recording 213 static or delayed import relationships. The main executable has 17 regular import descriptors and 3 export symbols. No TLS, base relocations, or delayed import tables found in the PE directory. Dynamic loading and exception-related imports were logged. Actual call traces remain to be tracked. |
| v64 reference environment | Use existing runtime, a local 4 GiB XP system disk, and a locked game disk for cold start. Evidence list records runtime files and guest disk versions. |
| Original process | Launch the specified EXE from `D:\maplestory\mapleStory-client` on XP. WMIC verifies the actual process path and command line with no parameters. Offline testing enters the connection error interface. `tasklist` captures the module names at that time. |
| Cosmic | The original client logged in through a local relay. After character selection, it closed the login connection and connected to Scania CH.1. The public record lists the endpoints as `localhost:8484` and `localhost:7575` respectively. An existing character entered the map and moved to the right. |
| D3D8 proxy | Following the previous deployment method, place the proxy in the `System32\dllcache` and `System32` directories of the XP guest. Perform byte-level verification against both copies. The actual game process loads `C:\WINDOWS\system32\D3D8.DLL` and `Gr2D_DX8.dll` from the game directory. WebGPU runtime statistics have been preserved. Both installations occur within a single-pass disk overwrite layer. |
| Dynamic loading | A replay on the same XP configuration reached Snail Garden and moved the character. The trace recorded **69 image loads across 68 distinct paths**, each with the actual file's SHA-256. All 15 loaded images from the game directory matched the disk manifest. The system D3D8 matched the site proxy. All 17 import descriptors in the main program had a matching load event by name. |
| WZ reads | **4,861 game disk read segments** overlapped all **17 WZ files** for a total of **150,720,225 bytes**. Startup accounted for about 129.8 MiB and map entry for about 11.8 MiB. The ranges come from FAT32 chains verified against each file's SHA-256 and include repeated requests and XP read-ahead. XP cache hits do not appear in the disk trace. |
| Executable pages | The trace collected **18,510 EIP samples and 67 page versions** in about 188.6 seconds. Contents of 63 pages matched the image files, including all 20 sampled pages of the main EXE. Another 3 pages from `ZLZ.dll` and `l3codeca.acm` matched after x86 HIGHLOW relocation. At startup, 1 page could not be read and 1 thread sample failed. |

Evidence of execution is available in [baseline record](../tests/baseline/baseline-manifest.json). Machine-readable reports include [actual image path and hash](../reports/runtime-modules.json), [import comparison](../reports/runtime-import-check.json), [WZ read offset](../reports/wz-read-trace.json), and [execution page and byte source](../reports/execution-pages.json). Retest and export commands are available in [S0 tool](../tools/README.md).

The first two failed login attempts are retained in the baseline records for comparison. The `MapleStory.exe` and `GMSv83_4GB.exe` within the image have identical sizes and SHA-256 hashes. The successful flow in this instance is initiated by `MapleStory.exe`.

Two base images were validated post-execution using SHA-256 checksums. The debugger page records consist of discrete samples of thread EIP and page content. No instances were observed of different page hashes at the same address during this round. A pre-termination first-chance `0xC0000005` event was recorded, with only address and exception code provided. The cause remains undetermined, and the process exit code was 0. The current page origin conclusions apply to observed execution paths and samples with successful reads.

S0 uses the client's actual connected login endpoint, channel endpoint, and observable behaviors as the Cosmic baseline. When specific service-side differences are encountered, verify the corresponding deployment version, configuration, or data.

# S1 progress

**S1 Verified.** Using the pinned `MapleStory.exe` as input, completed a dual-target differential analysis against four real x86 code segments and a custom PE microprogram. Leveraged recomp-kit, macOS ARM64/Metal, and Chrome Wasm/WebGPU. [Runtime Contract](adr/0001-runtime-contract.md) · [Selection Records](adr/0002-recompiler-selection.md)

| Check | Measured results |
|---|---|
| Integer operations and exceptions | The unsigned 64-bit remainder routine at `0x00A62D20` consists of 117 bytes. 1,985 input test cases cover all 44 instructions, including 15 division-by-zero occurrences. Both translators pass native and Chrome Wasm execution. |
| Floating point, memory and ABI | The original x87 to integer conversion, `REP MOVSD` structure copy, module release, and three Win32 imports with indirect callbacks, along with custom PE resource path validation, total 44 test cases. Both candidate builds passed on both targets. |
| Browser scheduling | Both candidates enter the generated guest code via a dedicated Worker from the host callback, pausing and resuming twice during asynchronous resource queries. Native uses pthread signal synchronization. |
| Rendering | Metal and WebGPU create, upload, and render the same texture. Readback of a 4×4 RGBA8 returns 64 bytes with full matches. |
| WSS | Chrome loops back through the WSS gateway, reads a 16-byte v83 handshake from the existing Cosmic login endpoint, exits with RFC 6455 close code 1000, and closes the TCP connection. The client sends 0 bytes of game data. |

Complete counting, hashing, compiler version, and uncovered fields referenced in [Integer Differential](../reports/s1-slice-differential.json) and [S1 Acceptance](../reports/s1-validation.json). Tools and regression commands available in [S1 Tools](../tools/README.md#rerun-s1). Test scope covers isolated slices and controlled host boundaries. Full client startup and production gateway deployment validated by S3 and S7 respectively.

## S2–S5 schedule update

Estimated at 1 full-time developer, sequential by phase, totaling **18–30 weeks**, based on S0 XP baseline, existing VPS, and the current S1 probe.

| Stage | Duration | Remaining verification |
|---|---|---|
| S2 | 4–7 weeks | Ghidra export, full image CFG, indirect targets, symbol tables, and reproducible builds. |
| S3 | 6–10 weeks | PE/DLL Loader, Pointers and ABI, SEH/TLS, Thread and Actual Startup to Resource Initialization. |
| S4 | 5–8 weeks | Extend Metal comparison with real D3D8 commands, integrate WZ, input, and MSS32 audio. |
| S5 | 3–5 weeks | Native TCP, login, channel switching, character selection, map entry, and basic gameplay. |

S1 reduces risk associated with selection, cross-target compilation, and rendering entry points. The actual startup chain of S3 remains the largest estimation variable.

# S2 progress

**S2 is verified.** Continue using the pinned `MapleStory.exe` with the recomp-kit selected in S1.

| Check | Measured results |
|---|---|
| Static analysis | Ghidra 12.0.4 exported 98,088 functions, 293,908 basic blocks, 585,027 CFG edges, 238 import slots, 42,006 data entries, 855 vtable candidates, and 8 analysis errors. |
| Entry points and provenance | Index: 33 pinned PE and 69 actual XP module loads. Recorded 2 static Win32 callback candidates, 48 SEH registration sites, and 24 dynamic load call sites. XP EIP remains as a sampling point. 12 control flow edges in closed slices have precise x86 traces. |
| Generation and dispatch | The 6 original functions contain 185 instructions covering unsigned formatting and division call chains, jump tables and tail jumps to Win32 imports. The dispatch table exposes 8 internal blocks. Two clean runs produced identical hashes for each file and mapped guest PCs to C++ line numbers. |
| Semantics and failure regression tests | Native and Node.js Wasm respectively compiled with `-O0` and `-O2` passed 444 equivalent use cases and 7 failed use cases. 185 instructions were covered. Unknown PC, unknown indirect target, unknown instruction, code changes, and module version mismatch all preserve context and fail. The interpreter falls back to 0. |

Closed scope covers the above slice and the controlled `FreeLibrary` tail jump. The entire image still has 15,194 unresolved computed transfer points, with the real Loader and Windows boot chain residing in S3. Complete analysis JSON and generated C++ remain local. Git stores the analysis and generation tools, metadata, and acceptance report. [Analysis checklist](../reports/s2-analysis-manifest.json) · [Differential and replay checklist](../reports/generation-manifest.json) · [Replay command](../tools/README.md#rerun-s2)

# S3 progress

**S3 passed acceptance.** The native macOS ARM64 build started at the pinned `MapleStory.exe` PE entry point, passed through `WinMain`, reached resource initialization at `0x009F7159` and exited as specified after executing the first instruction there. The retest executed 9,735,459 guest instructions with zero interpreter fallbacks. All eight recomp-kit runtime suites passed. The loader ran the original `DllMain` functions of `ijl15.dll`, `mss32.dll`, `nmcogame.dll`, `nmconew.dll` and `PCOM.dll` as recompiled code. All five returned normally.

On a single startup, connect to Cosmic's `8484` port and receive a 16-byte login handshake. After a native `ZException` is caught and processed via VC6 C++ exception handling, execution continues. XP character conversion and dynamic export queries use S0 reference data. Acceptance criteria halt at the first instruction of the resource entry point. Actual WZ reading and processing occur at S4 validation. Original files, build artifacts, and full startup logs are stored within the project at `tools/bin/s3`.

[Startup chain validation](../reports/s3-startup-milestones.json) · [API coverage](../reports/api-coverage.json) · [Module handling](../reports/module-exit-matrix.csv) · [Retest command](../tools/README.md#rerun-the-s3-startup-probe)

# S4 progress

**S4 Native login flow has been verified.** The resource initialization completion of the original `MapleStory.exe` has been locked. The recompiled `NameSpace.dll` maps the 16 original WZ archives requested during the startup phase. Independent file probes validated the cross-block offsets in `Map.wz`, the raw bytes in `Sound.wz`, mixed-case path matching, and missing file errors. [WZ file comparison](../reports/s4-wz-file-abi.json)

The original `Gr2D_DX8.dll` has been created with an 800×600 RGB565 Metal device. The actual window displays the Nexon opening animation and the original login screen. Compared to the XP login screenshot, the static page sample matches pixel-by-pixel, with 52,483 differing pixels between the two native login frames. D3D8 probe pixels align with the XP proxy, while independent XP D3D8 device experiments only read back black frames. [Native startup log](../reports/s4-native-startup.json) · [D3D8 pixel comparison](../reports/s4-d3d8-fixture.json)

The original `Sound_DX8.dll` decodes and plays PCM from `Sound.wz`. CoreAudio capture records 102.685 seconds of non-quiet output during interactive acceptance testing. An independent regression verification compared the test audio duration and frequency from the original MSS32 AIL playback. [MSS32 PCM Reference](../reports/s4-miles-audio.json)

Upon SDL click on `Login ID`, the original control displays seven test characters. Tabbing to the password field shows the second set of test characters as seven masked characters. Both blur and focus restoration follow the original Win32 message path. Login is not submitted for acceptance. Screenshots, PCM, generated C++ code, and full logs are saved in the project's `tools/bin`. [Startup and interaction acceptance](../reports/s4-native-startup.json) · [Module teardown](../reports/s4-module-exit-matrix.csv) · [Retest command](../tools/README.md#rerun-the-s4-native-client)

Native closes window with acceptance criteria met. The original version posts `PostQuitMessage` upon receiving `WM_CLOSE`, closing the login connection and MSS32, unregistering the window class, removing 16 WZ mappings, and unloading PCOM. After CRT completes destruction, it calls `ExitProcess(0)`. The host closes audio, Metal, and SDL before returning 0. [Native exit](../reports/s4-native-shutdown.json)

Browser audio component has been retested on Chromium. Real mouse events unlock AudioContext. AudioWorklet tests confirmed original title music looping, dual concurrent short test tones, volume decay, and scene track switching. Original music derived from Native PCM verification records in locked EXE. [browser audio](../reports/s4-browser-audio.json)

The same original EXE has captured the Nexon and Wizet opening sequences on both XP and Native platforms. After native zlib decompression, the longest frame drop from the first frame to the login screen decreased from 6.13 seconds to 0.70 seconds in actual Metal rendering logs. The remaining longest drop occurs during transition into the login screen. [Opening sequence comparison](../reports/s4-intro-comparison.json)

Native startup now indexes translated entry points, return addresses and executable sections in a single pass. The build also optimizes AOT compilation for resource reading. Fresh processes on the same machine with the same pinned inputs reduced time to the first Metal frame from 90.5 to 45.2 seconds. The Nexon screenshot moved from about 95 to about 47 seconds and the login screen from about 107 to about 60 seconds. WZ preloading still accounts for most of the time before the first frame. Per-instruction byte verification remained enabled. The login window exited normally with zero interpreter fallbacks. [Startup timings](../reports/s4-intro-comparison.json)

Screen recording feedback with on-machine comparison reduced the first map frame from 46.4 seconds to 33.5 seconds, and the login screen from 61.4 seconds to 45.6 seconds. The original PCOM AES block output and flags were verified against ARM instruction implementations, with repeated key expansion reuse validation passed. The hot path for resource loading continues to validate each instruction byte, with common cases migrated into optimized compilation. WZ preloading still exists prior to the first frame. [Native retest](../reports/s4-intro-comparison.json)

# S5 online progress

Native TCP loopback has passed asynchronous connection and rejection, partial send/receive, would-block, read event reset, emptying-and-close, address lookup, and reconnection verification. The original version passed VPS login and character selection of the third character `PlayerOne` in Scania Channel 1, then terminated the login connection and connected to Cosmic-announced `7575`. Channel handshake and subsequent data have been received. [Native online evidence](../reports/native-playable.json)

The original build has entered Snail Garden. Tested actions include walking, jumping, climbing ladders, speaking to Nina, equipping and re-equipping shoes, chat echo, and teleporting between Mushroom Town Townstreet. In Dangerous Forest, combat, damage taken, item and gold pickup have been verified. Upon re-entry, map state, experience, materials, and gold remain consistent. Both original exit and host cleanup return 0. [map and interaction evidence](../reports/native-playable.json)

Native windows now initialize quests, skills, monster encyclopedias, and crafting tables on-demand. In the same build comparison, the first frame time decreased from 40.1 seconds to 20.3 seconds, and the login page time dropped from 52.9 seconds to 32.7 seconds. In the final build, measured results show a first frame of 18.3 seconds and login page of 30.7 seconds, with both Nexon and Wizet fully rendered. Frame drops during login page transition are at most 0.9 seconds. Cosmic retest passed character selection, map entry, map transition, encyclopedia opening, and exit. Skills and quest tables were first accessed upon map entry, taking approximately 3.8 seconds and 7.7 seconds respectively. The encyclopedia took approximately 2.6 seconds to load upon opening. The crafting table remained in a pending load state throughout the retest. Items, map names, and pet templates were still loading prior to the first frame. [comparison data and online evidence](../reports/s4-intro-comparison.json)

Fixed character eye missing due to WZ short integer conversion, and monster ID reading as 0 caused by BSTR conversion failure. Facial checks completed during character selection and map retesting. Cold start to first map frame reduced from approximately 118 seconds to approximately 90 seconds. [render log](../reports/native-playable.json)

In early measurements, `PlayerTwo` averaged 16.38 FPS under the sign in Snail Garden, compared to 45.11 FPS on open map terrain. The main thread sampling identified canvas compositing for the warning bubble UI, along with temporary memory allocation and full-block copies of the D3D8 surface during synthesis. [Frame time and CPU sampling](../reports/native-playable.json)

In a 40-second comparison on the same machine and pinned client, mean frame rate with the bubble visible rose from 55.52 to 112.55 FPS. The slowest second improved from 32 to 88 frames and the P99 frame interval fell from 250 to 16.67 ms. The native client retains lock buffers for frequently used surfaces and extends the expiry of an identical bubble while it remains visible. The bubble expired on schedule after the character left and reappeared on return. The return recorded one 125 ms frame interval and 100 frames in the slowest second. ARGB8888, RGB565 and all eight runtime suites passed. The game exited normally. [Retest data](../reports/native-playable.json) · [Cosmic hint packet definition](https://github.com/P0nk/Cosmic/blob/master/src/main/java/net/opcodes/SendOpcode.java)

When returning the indicator, Native first verifies the pixel and coordinate alignment of the base map stripe at two locations using the original Canvas, then directly copies and repeats the stripe. This path is traversed 5,346 times per base map draw, with base map composition taking approximately 7 milliseconds. With the locked client approaching, staying in place, and completing three enter-leave-return cycles, every one-second sliding window achieves at least 89 frames. The longest frame interval across three returns is 66.67 milliseconds, compared to 141.67 milliseconds prior to this fix. The first approach had a 133.33-millisecond frame interval. The first in-place cycle had 191.67 milliseconds. After another 30 seconds of in-place testing, the longest frame interval drops to 58.33 milliseconds. Bubble display, expiration, and re-display have all been verified. [Route, screenshots, and frame times](../reports/native-playable.json#L568)

On first map entry, the native client warms up four WZ entries for the sign's speech bubble and limits the time the host waits for a thread handoff. It acquires Metal drawables and writes screenshots off the game thread. Three cold starts with the pinned client each covered the first approach, standing still and three departures and returns. The bubble appeared, disappeared and reappeared correctly. Every rolling one-second window presented at least 95 frames. Maximum frame intervals during approach, standing still and returning were 50.00, 58.33 and 41.67 ms respectively. The maximum overall was 91.67 ms during the second departure of the shutdown regression run. Reusing identical verified import names cut character selection to first map frame from about 16.7 seconds to 13.7–14.0 seconds. Skill and quest WZ initialization still took about 9.6–9.7 seconds. The host exited with code 0 after the worker shutdown order was fixed. [Frame times, screenshots and shutdown records](../reports/native-playable.json#L797)

During co-located cold start retesting, the first identifiable Nexon sample frame was reduced from 18.88 seconds to 14.00–14.51 seconds, and the login page was shortened from 29.53 seconds to 24.47–25.20 seconds. Character selection to the first map frame decreased from 14.33 seconds to 12.51–13.18 seconds. Native lazy-loaded pet templates, and accelerated WZ scalar reads, heap allocation, and common Win32 import dispatching. Both runs entered the original map, retested signage bubbles, and exited normally. [Loading measurement and runtime logs](../reports/native-playable.json#L1454)

S5 acceptance retest uses a locked client and a regular player character `PlayerOne`. Both runs connect to Scania channel 1, covering movement, jumping, rope climbing, NPC interaction, inventory loading/unloading, chat, combat item pickup, and map transitions between adjacent maps. After relogging, the player remains in Dangerous Forest, retaining 257 experience, 140 gold, and 3 snail shells. After translating `0x008AC380`, the quest window is opened and then exited. Both guest and host returns 0.

Across the 17 scenario intervals in the two runs, counts were 0 for unknown targets, interpretation and JIT, native x86 DLL execution and manual gameplay patches. AOT calls generated from pinned DLLs have separate counts. Each run hit the platform stubs for `Netbios` 170 times and `CreateToolhelp32Snapshot` 1 time. The native development build passed S5 acceptance. [Scenario counts and retest evidence](../reports/native-playable.json)

When a GM character enters Ludibrium, resource initialization triggers macOS's default main thread stack protection page. After increasing the native main thread stack to 32 MiB, root cause analysis identified a null object call in `WzFlashRenderer.dll` prior to media loading. The `RenderFlash` function in the DLL now returns the original exception path value of `1`. Real-world testing confirmed GM character entry, movement, inventory interaction, and normal exit. [GM character entry log](../reports/native-playable.json)

Completed the VC6 audio anomaly path related to Roger Apple, as well as the original array destructor entry point invoked after timer expiration. Both paths are pending in-game revalidation. [Fault and Fix Record](../reports/native-playable.json)

Cosmic verifies character ownership during login and sends the channel target. Refer to the client's character selection page to generate a character selection request from the selected character. Native regression testing is performed using the locked original client. [Cosmic character selection handling](https://github.com/P0nk/Cosmic/blob/master/src/main/java/net/server/handlers/login/CharSelectedHandler.java) · [Reference client character selection page](https://github.com/ryantpayton/MapleStory-Client/blob/master/IO/UITypes/UICharSelect.cpp)
