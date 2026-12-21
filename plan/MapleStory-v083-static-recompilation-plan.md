# MapleStory v083 static recompilation plan

Version 1.2<br>
Date 2026-12-14 (Asia/Shanghai)<br>
Working title MapleStory83Recomp<br>
S0 accepted. On the pinned v64/XP environment, we connected to the VPS, logged in, selected a character, entered a map and moved around. We saved the actual module paths and hashes, WZ reads and executable page records. See [S0 progress](../docs/progress.md).

## 1. Goals, scope and definition of done

### 1.1 Primary goal

Statically recompile the **MapleStory GMS v083 client compatible with Cosmic and the modules it loads**, pinning each input by hash. Convert the x86 game code into reproducible, compilable C++ and provide a portable runtime. The goal is to run the client in a browser using Wasm and WebGPU and connect to Cosmic on the existing VPS.

The first version preserves 32-bit guest addresses, object layouts and essential CPU semantics. The generated C++ can be low-level. Runtime validation can proceed before we recover the original class and local variable names or refactor the code into modern C++.

The first version uses `maplestory/mapleStory-client/MapleStory.exe` from `retro-gaming-site/game/maplestory.img`, the WZ files in the same directory and the DLLs loaded at runtime. It connects to the existing Cosmic instance on the project's VPS. We refer to this input as `retro-img-v083`. The SHA-256 hash in Section 2 identifies the exact build. Tests with the original client determine compatibility.

### 1.2 Core deliverables

- List of locked inputs, toolchain, server resources, and test assets.
- x86 → Intermediate Representation/Semantic Expression → C++ reentrant generation pipeline, along with original address to generated code mapping.
- PE loading, guest memory, calling conventions, thread/exception handling, Win32/Winsock and module compatibility runtimes.
- Host backend for graphics, resources, audio, input, storage, and network.
- Native debuggable build and browser Wasm build.
- Differential testing against the baseline reference environment, well-defined functional scope, static execution coverage, and performance reporting.
- Loader, resource import/caching, and error reporting capable of integration with Retro Gaming Site.

### 1.3 Four distinct measures of progress

| Result | What it means | What remains unproven |
|---|---|---|
| Generation succeeds | Identified code translates to C++ | Complete function discovery and correct semantics |
| Compilation succeeds | The toolchain accepts the generated code and runtime | Correct client execution |
| A specified scenario runs | A defined gameplay sequence completes | Compatibility of untested content |
| Pure static AOT for a specified scenario | No runtime x86 instruction decoding/translation, no original x86 DLL infrastructure | Exhaustive coverage of all game paths |

Final client `strict-aot` build requirements: Game logic is executed by pre-generated C++/Wasm. Immediate error if execution target is unknown. No invocation of full XP/v64 client as a hidden fallback. The Wasm engine compiling Wasm into host machine code is part of normal execution and is not considered the prohibited x86 dynamic translation.

S5/S6 may accept a development build with explicitly documented rollback counts. S7 may temporarily retain a marked x86 interpretation rollback, but the original x86 DLL and full XP/v64 client rollback must be retired. S8 must re-run all initial scene paths on at least one fixed browser/device combination with strict-AOT build, including S6 error paths and browser lifecycle scenarios. Native regression cannot substitute browser acceptance.

If the runtime interpreter is a necessary dependency for certain content, it must be honestly labeled as a `hybrid` build and independent statistics must be retained. It shall not be designated as a pure static version.

### 1.4 Initial feature scope

The first playable flow uses a fixed regular account, one world, one channel, a limited number of maps, and a single test monster to complete cold start, login, character selection, map entry, movement/jumping, NPC dialogue, inventory operations, combat, item pickup, map transition, and exit with re-login.

Comprehensive job, all maps/skills, shop, group play, dungeons, and other features are individually documented with support status. Only features that have passed regression testing are officially declared supported. The initial version does not guarantee exact restoration of original source code, full Windows/Wine porting, or compatibility with other MapleStory versions.

## 2. Verified inputs and missing information

### 2.1 Locally verified image and client identity

The local base image is FAT32, with the game directory at `maplestory/mapleStory-client/`. The hash values in the table cover the entire image file and all bytes of the corresponding EXE files. Additional components in the directory include a launcher, installer tools, and alternate EXEs. When extracting, targets must be specified with full paths.

| Object | Bytes | Local SHA-256 |
|---|---:|---|
| `retro-gaming-site/game/maplestory.img` | 2,202,009,600 | `61bf54c2d52a324c0b11794daa05cc464d4cfe7455472f3c3050baea201d2cc8` |
| **`MapleStory.exe` (recompiled entry point)** | 8,503,296 | `e9a991ba3c50185f229dea6e8ef8914e6f67aa5b754c3f066e23e951cce551f8` |
| `GMSv83_4GB.exe` | 8,503,296 | `e9a991ba3c50185f229dea6e8ef8914e6f67aa5b754c3f066e23e951cce551f8` |
| `HeavenMS-localhost-WINDOW.exe` | 9,920,523 | `16ecd815abcdf5a709c0017f8b16d7a4582b309462fc53fdcf25677002560ba6` |

`MapleStory.exe` and `GMSv83_4GB.exe` have identical contents. The HeavenMS in the image is a separate program with the same file size as the upstream referenced in the old plan, but with different hashes. A fixed version of the upstream Cosmic-client is used for resource source comparison. [S1][S2]

The game directory contains **17 WZ files, totaling 1,999,931,236 bytes**, with each file individually read and SHA-256 computed. The list is presented in Section 11. Adjacent to this are resource and media DLLs, as well as subdirectories such as `HShield/`. S0 has established a client manifest using relative paths and records actual loading dependencies from both the game directory and the XP system directory.

### 2.2 Static analysis of the target EXE

Read from `MapleStory.exe` inside the image: x86 PE32 (Machine `0x014c`), ImageBase `0x00400000`, Entry RVA `0x00663ff3`, SizeOfImage `11,091,968`. The six sections in sequence are `.text`, `.rdata`, `.data`, `.rsrc`, `.export`, `.import`.

The standard import table contains 17 DLL descriptors, including `ws2_32.dll`, `dinput8.dll`, `ijl15.dll`, `mss32.dll`, and `nmcogame.dll`. Dynamic loading, module file hashes, and execution page sampling are preserved in the S0 report. Address mapping and code slicing are performed with the primary EXE hash bound to this table. [S0 report index](../docs/progress.md)

### 2.3 Existing site and VPS baseline

| Object | S0 acceptance evidence |
|---|---|
| Original reference machine | Running on site v64 runtime, local 4 GiB XP disk, and locked game disk cold start. File versions and hashes have been recorded in the reference environment checklist. |
| Cosmic server | Real-world testing of guest login and channel switch for Scania CH.1. Historical endpoints have been anonymized to `localhost:8484` and `localhost:7575`. |
| Original client and server pairing | The EXE has completed login, character selection, entry into Snail Garden, and movement. The baseline retains frame, module, network endpoints, and execution sampling. |

The existing site employs an NE2K virtual network card running on XP, configured with network relay, and features a separate HTTP account registration interface. Static game login and channel connection follow the native TCP or browser WSS bridging path outlined in Section 6. Target addresses are determined by actual VPS configurations and original login records. [Site startup configuration](../../retro-gaming-site/app.js) · [Site registration service documentation](../../retro-gaming-site/README.md)

## 3. Architecture decisions

### 3.1 Recommended execution model

```mermaid
flowchart TD
    I["Pinned EXE / DLL / WZ"] --> A["Static analysis augmented by execution traces"]
    A --> G["Generated C++ and address maps"]
    G --> R["Guest memory, ABI and Win32 runtime"]
    R --> W["WZ and resource modules"]
    R --> D["D3D interfaces and command buffers"]
    R --> N["SocketBackend"]
    W --> F["File and chunk caches"]
    D --> P["Existing WebGPU backend adapter"]
    N --> T["Native TCP"]
    N --> B["Browser WSS → TCP gateway"]
    T --> C["Cosmic on the existing VPS"]
    B --> C
    O["Pinned original reference environment"] -. "Differential tests" .-> R
```

This is the proposed architecture, not indicating that the existing v64 frontend DLL/drive can be directly reused without modification.

### 3.2 Contracts to establish early

1. `guest_addr_t` uses a clearly defined 32-bit type. Guest addresses are separated from host pointers.
2. Game objects and vtable maintain guest layout. Host objects and handles are connected via a mapping table.
3. The guest stack retains the guest return address. Function entry, callback, and exception entry all proceed via explicit lookup tables/adapters.
4. The generator expresses complete required machine semantics to avoid undefined behaviors in the host C++ such as signed integer overflow, buffer overread/overwrite, and misaligned conversions.
5. Distinguish between generated blocks, dynamically observed blocks, unresolved targets, and manually substituted functions, and retain evidence for each.
6. Browser worker thread, async suspension, and network latency are verified in S1, not deferred to final porting.
7. The native version and Wasm version use the same code generation and shared runtime contract.

### 3.3 Tool selection

| Tool or component | Initial use | Selection criteria |
|---|---|---|
| Ghidra Headless and DecompInterface | PE analysis, function/control flow/type/decompilation results export | Fixed version and script. Output includes failed items, does not treat pseudo C as correct source code |
| recomp-kit | Prioritized evaluation of x86/Windows static recompilation framework | S1 Use the same set of real-world slices to validate Native/Wasm, ABI, and required instructions. |
| cricket07-browser | Reference another translator, browser host, and D3D8 interface | Do not consider another game's success as a basis for v083 support commitment. |
| Existing v64 | Original run reference, trajectory, graphical command capture, and semantic reference | Freeze independent baseline. source-aligned CPU helper requires independent vector validation |
| Emscripten / Clang / CMake | Native and Wasm builds | Pin the toolchain, build flags and browser matrix |
| Existing Cosmic VPS | Shared integration endpoint for both clients | Against the baseline of empirically measured login and channel endpoint behavior, character scene transitions, and observable outcomes. |

The XenonRecomp PowerPC code for Xbox 360 cannot be directly applied to this x86 client. While project layering can be referenced, the translator should follow the x86 path.

At the end of S1, select a main framework using an ADR. Do not simultaneously deeply refactor both IR/runtime versions and then attempt to merge them. Type recovery, reverse engineering results from other versions, and independent client rewrites may only serve as references. They shall not directly replace the original game logic nor claim completion of static recompilation. [S4][S5][S6]

### 3.4 Module handling

| Module class | Default handling | Final requirement |
|---|---|---|
| Game, movement, UI state, and protocol logic within the EXE. | Static recompilation | No dynamic instruction fetch fallback in covered scenarios |
| Private resource or graphics helper DLLs present in the image | First evaluate joint recompilation. Assess interface boundaries for testability before considering HLE. | Each module has a plan and validation scheme for exiting the original DLL. |
| Win32/Winsock, D3D, low-level input and audio handling | Implement the compatibility interfaces actually used | Correct error codes, lifetimes, callbacks and synchronization |
| Execution assisted by original DLLs | Allowed only in standalone Windows debug stubs | Exclude from portable releases |
| Unimplemented entry point | Fail explicitly and capture state | Never return false success to advance gameplay |

The mirrored game directory confirms the presence of `PCOM.dll`, `ResMan.dll`, `Canvas.dll`, `Gr2D_DX8.dll`, `Shape2D.dll`, and `Sound_DX8.dll`. Module paths and hashes are logged during startup, first frame rendering, and audio playback. These are used to identify interfaces requiring translation or adaptation for each scene.

## 4. Milestones

**S0–S4 verified, S5 Native build verified, S6 in regression, S7 fully verified, S8 in progress, S9 build independence verified, S10.1 implemented with local verification, S10.2 pending.** Recomp-kit, macOS ARM64/Metal, and browser Wasm/WebGPU selected. [Phase log and S2–S5 timeline](../docs/progress.md) · [S6 regression log](../reports/scenario-results.json)

| Stage | Goal | Core deliverable | Exit criteria |
|---|---|---|---|
| S0 | Reproducible inputs and analyzable code | Input lock, PE and dependency audit, original baseline | Input is authentic and complete. The baseline scenario is fully realized. Code origin and primary impediments are substantiated with evidence. |
| S1 | Validate the technical approach | Small real-time slice, public ABI, Native/Wasm prototypes | The same code runs on two targets and passes differential testing. Selected framework |
| S2 | Build a static code generation pipeline | CFG, C++, partitioned table, source map, unknown target list | Reproducible generation and correct semantics for closed code slices |
| S3 | Build a portable runtime | Loader, memory, threading/exceptions, Win32 adapters | Real startup chain progresses to resource initialization. No false success stub |
| S4 | Connect resources, rendering, input and audio | WZ and module boundaries, D3D/WebGPU, actual audio | The original login interface is generated by recompiled logic. Interactions and audio are verifiable. |
| S5 | Playable native build | Cosmic integration, login/channel, basic gameplay | A regular character completes the first playable sequence |
| S6 | Expand regression coverage | Feature matrix, deterministic traces and endurance tests | Pass all declared first-release scenarios and failure paths |
| S7 | Full browser execution | Wasm, network backend, chunked resources and cache | True browser completes the same workflow. No original x86 DLL |
| S8 | Static closure, browser loading and performance acceptance | Strict-AOT coverage report, Wasm optimization comparison, EXE-free startup validation | Scene specification passes through a pure static threshold. Budget and build selection are based on empirical validation. |
| S9 | Build Independence | One versioned C++ source tree for macOS arm64 and Wasm | Both targets build from a clean checkout without original game files, XP images or prior build outputs. |
| S10 | Site integration and reproducible delivery | Loading page, deployment package, build and retest instructions | Environment can be cleaned and reconstructed. Website cold/warm start and re-login pass. |

S2/S3, resource/graphics/network adaptation can proceed in parallel after the public contract is determined. S7's design is validated against a lightweight browser starting from S1, with S7 serving as the final acceptance point for the full browser workflow.

## 5. S0–S3 inputs, execution semantics and runtime

### S0 — Pin inputs, reference environment and static analysis scope

**Objective:** Answer "Which specific program needs recompilation, how it originally operated, and exactly which code is executed at runtime."

Tasks

- [x] Read-only identification of FAT32 game directory, verify original image, specified EXE, alternate EXE, and 17 WZ files for size and SHA-256 (Section 2, Section 11).
- [x] Export a machine-readable list of files from this directory, preserving relative paths, sizes, and hashes. Exclude AppleDouble (`._*`) and `.DS_Store` and other host metadata. System directories and runtime modules are maintained separately.
- [x] Explicitly launch `MapleStory.exe` from a specified directory in the XP reference environment. Process path, EXE hash, working directory, and parameters for cold start have been recorded.
- [x] Validate existing VPS login and channel connection using the original build, logging actual endpoints and map transition results. Credentials remain in the test environment.
- [x] Audit exports, relocations, TLS, and exception-related imports and dynamic loading. Compare the main program's import table with actual load events observed, and log anomalous events during data collection.
- [x] Sample thread EIP and page content from the reference flow. Report lists pages consistent with disk image, pages consistent with relocated content, and samples that failed to read. Stage conclusion is limited to observed execution paths in this scenario.
- [x] Log original cold start, login, character selection, map entry, and character movement. Saved screen captures, login, and channel entry points, along with actual D3D8 and Gr2D module paths.
- [x] Log the actual module paths and hashes, WZ disk read requests, and execution pages loaded during the process.
- [x] Freeze v64/XP reference version and configuration. This round uses the pre-validated XP environment as required by the project team.

__Deliverables__  `inputs.lock.json`, `profiles/retro-img-v083/profile.json`, `reports/pe-audit.json`, `reports/dependency-matrix.csv`, `tests/baseline/baseline-manifest.json`.

Acceptance coverage locks client input, actual load dependencies, reference scenarios against original and current VPS, and source of observed execution pages. Cosmic uses the original login, channel connection, and map entry results as a black-box baseline. When service-side differences need to be traced, corresponding version, configuration, or data is cross-verified.

**Reassessment Criteria:** Critical code remains unreliably accessible or interpretable, reference client cannot reproduce the behavior, essential modules are missing, or client/server resource mismatches exist. In such cases, S0 must not be marked complete, and the "full EXE automatic translation" task must not be initiated to mask input issues.

### S1 — Verify native and Wasm builds with small slices of real code

Tasks

- [x] Validate imports, indirect calls, callbacks, guest structure bodies, and resource paths using native x86 PE analysis, and re-run jointly with the locked client's real slice.
- [x] Real-slice coverage of integers and flags, `REP MOVSD` structure copying, x87 conversion, and Win32 boundaries and indirect callbacks in module release.
- [x] Fix guest CPU, memory, stack, handle, callback, thread, and error reporting contracts. [Runtime Contract](../docs/adr/0001-runtime-contract.md)
- [x] Two candidates pass under identical input. Select recomp-kit and record the observable scopes of both probe sets. [Selection record](../docs/adr/0002-recompiler-selection.md)
- [x] Compile the same generated code into native and Chrome Wasm builds with debug symbols. Verify callbacks that re-enter the host, suspension and resumption inside a callback, and event delivery on a host thread or the main thread.
- [x] Validate Metal and WebGPU via create, upload, and draw operations using the same texture set. read-back 64-byte data matches expected independent values. S4 proceeds with real D3D8 commands for comparison.
- [x] Chrome loops back through WSS → TCP gateway, reads the 16-byte v83 handshake from existing Cosmic login and closes normally. Official gateway deployment and channel paths are verified by S7. [S11]
- [x] First Native target is macOS ARM64 using Apple Clang toolchain. XP is retained as the original startup reference.

__Deliverables__  `docs/adr/0001-runtime-contract.md`, `docs/adr/0002-recompiler-selection.md`, `tests/corpus/cpu/`, `tests/corpus/abi/`, Native/Wasm prototypes and diff reports.

Empirically, each candidate and each target passed 1,985 sets of integer and abnormal inputs, plus 44 sets of extended inputs. The original code achieved expected results verified by an independent x86 reference. Win32 boundaries are provided by a controlled host shim. S3 handles the full boot chain and Windows Runtime. [Integer Report](../reports/s1-slice-differential.json) · [S1 Acceptance Report](../reports/s1-validation.json) · [Replay Command](../tools/README.md#rerun-s1)

__Acceptance__  Slices exhibit consistent behavior across two target definitions. Indirect targets, object pointers, and callback signatures are traceable. Browser probes cover the real event loop, not just within Node. Unresolved items are explicitly stated.

**Failing Shortcuts:** Compiling the test program's original C++ directly into Wasm does not validate the x86 binary translation path. Replacing guest pointers with host pointers does not validate the portable ABI.

### S2 — Make static analysis and code generation reproducible

Tasks

- [x] Fix Ghidra analysis options and export script to export functions, basic blocks, CFG, imports, vtables, globals, and failed analysis items.
- [x] Establish EXE/DLL entry points and exports seeds from PE and S0 records, capture callback, exception handling, jump table, and dynamic loading evidence and candidates.
- [x] Verify control flow edges of closed slice using locked PE and independent x86 trace, recording sources of static candidates, S0 samples, and precisely executed edges.
- [x] From locked machine instructions, generate C++ via recomp-kit.
- [x] Generate a lookup table from guest PC to precompiled functions or blocks, verifying 8 function inner landings, 3 normal calls, and 1 import tail jump.
- [x] Bind the partition table to module hash, preferred base address, relocations, patch state, and code version. During execution, perform per-instruction verification of original bytes. Modified instructions trigger failure.
- [x] Unknown PC, unknown indirect target, and unsupported instructions triggering failure with context. Retention count for rollback is 0.
- [x] Shard by guest address stably, generate source map, instruction, and ABI support matrix, unresolved target list.
- [x] Two clean builds produced files with identical hashes. Native and Wasm, for both `-O0` and `-O2`, passed 444 equivalence test cases and 7 failure cases.

__Deliverables__  `analysis/*.json`, `generated/`, `reports/isa-support.csv`, `reports/unresolved-targets.json`, `reports/generation-manifest.json`.

Six original functions verified. 444 input pairs cover all 185 instructions. Full client still has 15,194 static analysis-undiscovered control flow points requiring runtime validation. Module mapping, real DLL initialization, and full boot chain enter S3. [Static analysis](../reports/s2-analysis-manifest.json) · [Generation and diffing](../reports/generation-manifest.json) · [Unresolved targets](../reports/unresolved-targets.json)

__Acceptance__  At least one closed, real-world slice that reaches a well-defined runtime boundary must be generatable, compilable, and differentially verifiable. Instruction semantics, source address, and failure site must be traceable. Full-scale generation is a coverage exercise and cannot be substituted by "generating many functions."

### S3 — Implement the loader and portable Windows runtime

Native acceptance has been passed. The original PE entry proceeds through `WinMain` to `0x009F7159` and executes the first resource initialization instruction, with no explanation rollback. The verification scope includes actual calls to the Loader and Windows behavior along this path. General delay imports, COM, and multi-threaded memory ordering are validated against actual calls in subsequent scenarios. [S3 stage record](../docs/progress.md#s3-progress) · [Acceptance report](../reports/s3-startup-milestones.json)

Tasks

- [ ] Implement PE section mapping, zero fill, relocations, imports/delay imports, actual DLL initialization, and dynamic module loading contract.
- [ ] Implement guest heap, stack, virtual memory, file mapping, access permissions, and fault representation. Do not assume a single allocation of 4 GiB is required to represent 32-bit guest addresses.
- [ ] Cover actual calling conventions, floating-point/structure return values, variadic functions, COM method calls, and reentrant callback functions.
- [ ] Implement per-thread TEB/TLS, error codes, guest stack, and context. Detect actual SEH/C++ exception handling and unwind mechanisms.
- [ ] Adopt clear scheduling and synchronization strategies for thread creation, wait objects, message queues, and atomic semantics. Do not replace CreateThread with a simple function call.
- [ ] Specify host access to guest shared memory with atomic semantics to prevent data races and undefined behavior from non-atomic read/write by multiple host C++ threads on the same memory. Validate the actual required x86 memory ordering.
- [x] Implement necessary interfaces for files, paths, timers, windows/messages, and the registry along the real startup path, preserving error and cancellation semantics.
- [x] Add actual dependencies such as `ijl15/mss32/nmcogame` to the module handling table. Unknown features must not be uniformly stubbed as successful.
- [ ] If using the Windows original DLL scaffold, maintain a separate build target and record exit strategies for each module. 32-bit DLLs cannot be directly loaded into 64-bit host processes. [S10]

__Deliverables__  `runtime/`, `reports/api-coverage.json`, `reports/module-exit-matrix.csv`, startup chain milestone logs.

Verification: Recompile code to advance along the real initialization chain to the specified resource entry point. Every API traversed has an implementation or a clearly controlled alternative. Zero unexplained exceptions, deadlocks, unknown callbacks, and false-success stubs.

Enabling C++ exceptions in Emscripten does not automatically replicate the original Windows binary's SEH, object destruction, or thread context semantics. These behaviors must be validated against the actual program. [S7][S9]

## 6. S4–S10 gameplay, build independence, browser integration and release

### S4 — Complete resource, rendering, input and audio paths

Tasks

- [x] Map the game directory within the image to the virtual file system using original relative paths. Utilize `Map.wz` cross-block seek, `Sound.wz` segment reading, and missing file case validation to verify Win32 case, path, and error semantics. [File comparison](../reports/s4-wz-file-abi.json)
- [x] Decide for actual resource DLLs whether to use "static translation" or "verifiable interface substitution". Prioritize retaining existing resource usage, animation, and layering logic. Do not immediately rewrite the entire rendering engine for the new client. [Module Handling](../reports/s4-module-exit-matrix.csv)
- [ ] If implementing WZ parsing in-house, validate input nodes, links, strings, images, decompression, audio, and caching behavior against actual inputs. Record and compare parsed values and decoded results for fixed test samples.
- [x] Retain the guest login flow object/COM ABI, overriding vtable, QueryInterface, reference counting, HRESULT, VARIANT/BSTR, and callback mechanisms. [Module disposal](../reports/s4-module-exit-matrix.csv)
- [x] Select verified draw commands from the existing D3D8 → D9WG conversion and v64 WebGPU executor. Use a static adapter to provide commands, resource bytes, readback, and completion notifications. Validate against XP proxy output on the same frame sample. [Pixel comparison](../reports/s4-d3d8-fixture.json) · [D3D8 protocol](../../retro-gaming-site/glbridge/d3d8proxy/d3d8_protocol.h) · [WebGPU executor](../../v86/src/browser/glbridge/d3d9-webgpu/d3d9_executor.js)
- [x] Implement the actual-used D3D interface and required GDI paths, validate transparent edges, draw ordering, clipping, font rendering, texture pitch, update, and destruction. [Login screen acceptance](../reports/s4-native-startup.json) · [Pixel comparison](../reports/s4-d3d8-fixture.json)
- [x] Input passes through the compatibility layer into the original game message flow. Validate mouse press and release, text input, Tab, blur, and focus restoration. [Login interaction](../reports/s4-native-startup.json)
- [x] Implement the backend using the actual audio pipeline. The original Sound_DX8 played PCM from `Sound.wz` and the original MSS32 passed the AIL playback regression tests. [Startup audio](../reports/s4-native-startup.json) · [MSS32 PCM comparison](../reports/s4-miles-audio.json)
- [x] Activate Wasm audio with real mouse events in Chromium. Verify original BGM, looping, concurrent sound effects, volume, and scene track switching. [Browser audio component](../reports/s4-browser-audio.json)
- [x] After closing the Native login window, the original version handles exit messages, releases resources, and calls `ExitProcess(0)`. The host performs media cleanup and returns 0. [Native exit](../reports/s4-native-shutdown.json)
- [x] Restore and lock the Wizet intro consistent with the XP reference. [Intro comparison](../reports/s4-intro-comparison.json)

__Deliverables__  `backends/graphics/`, `backends/audio/`, `backends/input/`, `runtime/resources/`, resource/command stream fixtures, graphics and audio regression reports.

__Acceptance__  The login interface is generated from the control flow of the recompiled original client. Text, controls, character/background animations are displayed according to baseline. Real user input is operable. Real audio can be played. The resource module handling table explicitly documents remaining stub dependencies.

**Non-replaceable verification:** A pre-rendered screenshot, a standalone sprite demo, or silent-mode playback does not suffice for this phase acceptance. Matching existing proxy output is insufficient to validate native D3D fidelity and requires a small set of independent references.

### S5 — Connect the native build to Cosmic and complete a playable sequence

Tasks

- [x] Create a `NativeTcpBackend`. Lock the client to the login port in a Native build connecting to a VPS. The original code handles the protocol, encryption/decryption, and packet formatting. [Online evidence](../reports/native-playable.json)
- [x] Implement Winsock errors, partial send/receive, would-block, event/window notifications, disconnection and reconnection, and validate against local TCP for comparison. [loopback results](../reports/native-playable.json)
- [x] Compare the login handshake and the new channel connection after character selection with the original S0 session. The original client connected to `8484`, switched to the advertised port `7575` and entered the map. [Channel and map evidence](../reports/native-playable.json)
- [x] Using a regular character `PlayerOne`, record initial level, stats, and gear, as well as observed map, monster, and NPC dialogue. [Scene and Evidence](../reports/native-playable.json)
- [x] Complete login, character selection, map entry, walking, jumping, and climbing. Use the existing standard character `PlayerOne`. [Map and operation evidence](../reports/native-playable.json)
- [x] Real-world testing of NPC dialogue, inventory, equipment and unequipping, chat, attack, take damage, pick-up, and adjacent map transitions. [scene evidence](../reports/native-playable.json)
- [x] Logout and re-login, verify Dangerous Forest, experience, gold, and material inventory, retest original `ExitProcess(0)` and host cleanup. [relogin record](../reports/native-playable.json)
- [x] Complete per-scene unknown objectives, explanations, JIT, original DLL calls, unimplemented stubs, and manual behavior patch counts. 17 scene transitions recorded across two rounds, preserving online, exit, and re-login evidence. [run log](../reports/native-playable.json)

__Deliverables__  `backends/network/`, `tests/scenarios/playable-slice.yaml`, `reports/native-playable.json`, server/database validation logs.

Verification: The flow from cold start to re-login can be repeatedly completed, with genuine interaction between game logic and the server. During development, if execution rollback is explicitly counted, it may only be marked as a development build and cannot be declared pure AOT.

Note: Do not default to using GM for reference accounts. Cosmic documentation indicates that GM's hidden state may alter monster behavior during solo map play, interfering with differential testing. [S3]

### S6 — Expand feature coverage and establish reliable regression tests

Tasks

- [x] Complete all verified missing compilation entry points, including 23 audio candidates for `mss32.dll` and 38 branches across 4 bounded jump tables. Verify global dispatch table, DLL index, return addresses, and historical stop records. [Entry Acceptance Record](../reports/s6-entry-coverage.md)
- [x] Automatically analyze candidate virtual function tables, jump tables, and callback functions, distinguishing pointer traces, validated branches, and runtime evidence.
- [x] Audit entry points automatically after each link of the native media client. Fail the build on inconsistent indexes, missing verified entry points, uncovered targets from previous stops or missing return addresses.
- [x] Use the native launcher to capture new runtime entry points, automatically record, verify and compile them, then add them to the [permanent compilation list](../runtime/v083/media-seeds.json) once they pass review. Preserve the failure state. Never skip original instructions or automatically retry player actions.

- [ ] On native builds, reach the map within 3 seconds of character selection without increasing cold start time to the login screen. Load skill and quest tables progressively during the opening animation. Reuse the [structured WZ property cache](../tools/README.md#s6-structured-wz-cache) on subsequent launches. Compare the login screen and first map frame with the [feature enabled and disabled on the same build](../tools/README.md#s6-map-entry-timing).

- [x] Record initial regression scope and coverage by gameplay, UI, assets and system behavior. [Support matrix](../docs/support-matrix.md)
- [x] (Manually tested by the user) Cover representative skill types, monster animations, map mechanisms, UI screens, NPC interactions, quest flows and item operations.
- [x] (Manually tested by the user) Inventory the v083 screens using the pinned `UI.wz` and in-game entry points. Check Cash Shop, Trade, Menu, ShortCut, key bindings, quick slots and the account, social, trading, quest, event and system screens. Distinguish client behavior from access restrictions imposed by server configuration.
- [x] (Manually tested by the user) Use a dedicated GM test character to verify skills at each advancement along the 13 job paths below. Record results and evidence for each skill.
- [x] Validate channel switch and return using live Scania CH.1 and CH.2, verify old connection closure and return to Terrace Hall. [Online and Scene Recording](../reports/scenario-results.json)
- [x] Test incorrect passwords, refused and interrupted connections, missing assets, version mismatches and shutdown. Run server restart cases on an isolated instance of the same version. [Failure scenarios](../reports/scenario-results.json)
- [ ] Log or explicitly normalize timing, random input, network, and thread scheduling. Compare synchronization boundaries with observable outcomes.
- [ ] Verify coordinate/state changes, server results, resource outputs, visual, and audio output. Use justified threshold values for floating-point/pixel discrepancies, and do not pass failures by continuously relaxing thresholds.
- [x] S6 stability baseline passed two rounds of 60-minute repeated gameplay and map transition replay. Each round verified 120 map sample frames along with RSS, texture, audio objects, and socket data. [stability record](../reports/scenario-results.json)
- [ ] Latest Native build 60-minute replay pending verification. The most recent fully passed build is `7f361de111d4`. The subsequent build `20b5af714da2` captured only 87/120 frames.

#### Job skill regression tests with a GM character

Use the pinned `MapleStory.exe` and WZ files. Compare the original XP client with the native build on the same Cosmic deployment, map and target. First confirm command permissions on the dedicated GM test character. Follow each job path from first to fourth advancement in order. Reuse results for shared first-job skills only under the same equipment and conditions. Track Cygnus Knights and other jobs separately. [Cosmic job definitions](https://github.com/P0nk/Cosmic/blob/master/src/main/java/client/Job.java#L21-L56)

| Job path | First → second → third → fourth job | Equipment and consumables |
|---|---|---|
| Hero | `100` → `110` → `111` → `112` | Sword, axe |
| Paladin | `100` → `120` → `121` → `122` | Sword, blunt weapon and a shield for shield tests |
| Dark Knight | `100` → `130` → `131` → `132` | Spear, polearm |
| Arch Mage (Fire/Poison) | `200` → `210` → `211` → `212` | Wand or staff |
| Arch Mage (Ice/Lightning) | `200` → `220` → `221` → `222` | Wand or staff |
| Bishop | `200` → `230` → `231` → `232` | Wand or staff |
| Bowmaster | `300` → `310` → `311` → `312` | Bow and arrows |
| Marksman | `300` → `320` → `321` → `322` | Crossbow and bolts |
| Night Lord | `400` → `410` → `411` → `412` | Claw, throwing stars and Shadow Partner materials |
| Shadower | `400` → `420` → `421` → `422` | Dagger, shield and mesos for Meso Explosion |
| Buccaneer | `500` → `510` → `511` → `512` | Knuckle |
| Corsair | `500` → `520` → `521` → `522` | Gun and bullets |
| Aran | `2100` → `2110` → `2111` → `2112` | Polearm |

1. **Prepare.** Cross-verify weapon, ammunition, and skill material item IDs against locked WZ and deployed data. Pre-distribute items using `!item <item-id> <count>`. At the start of each route, restore guest character to a clean initial state, confirming skills, gear, buffs, summons, cooldowns, and combo counters. Retain GM character's Hide state for attack use cases. Use regular character for active target acquisition and damage validation. Log teammate targets required for maps, monsters, and skills. [item command](https://github.com/P0nk/Cosmic/blob/master/src/main/java/client/command/commands/gm2/ItemCommand.java)
2. **Quick validation.** Use `!job <job-id>` to switch your character's job. For example, with a four-tiered priest, execute `!job 232`, `!maxstat`, `!maxskill`, and `!heal` in sequence. Verify the skill page, casting, animation, sound effects, and hit detection. The upstream `!maxskill` iterates through all jobs' skill tables, while `!maxstat` sets level 255 and extreme stats. These results are used for rapid anomaly detection. [Job command](https://github.com/P0nk/Cosmic/blob/master/src/main/java/client/command/commands/gm2/JobCommand.java#L33-L59) · [Max skill command](https://github.com/P0nk/Cosmic/blob/master/src/main/java/client/command/commands/gm2/MaxSkillCommand.java#L38-L58) · [Max stat command](https://github.com/P0nk/Cosmic/blob/master/src/main/java/client/command/commands/gm2/MaxStatCommand.java#L34-L48)
3. **Per-skill verification.** Fix character level, attributes, weapon, and skill levels. Use `!sp <points>` to set remaining skill points, then allocate skills for each job transition reached in the current route, including required prerequisites. Cross-reference client and server data by job ID and skill ID to record at least one observable outcome per skill. For active skills, verify UI, audio, hit effects, status changes, consumption, and cooldown. For passive skills, compare trigger behavior before and after. For abilities like Divine Strike, Charge Captain's charge, and Captain's Ship, verify behavior when conditions are unmet. After consumption, use `!heal` to restore. [Skill point command](https://github.com/P0nk/Cosmic/blob/master/src/main/java/client/command/commands/gm2/SpCommand.java) · [Heal command](https://github.com/P0nk/Cosmic/blob/master/src/main/java/client/command/commands/gm2/HealCommand.java)

Scene recordings include client builds, maps and targets, job and skill IDs, skill levels, weapon and ammo IDs, initial state, inputs, XP and Native results, and runtime counter increments (unknown target, interpretation and JIT, original DLL calls, unimplemented stubs, manual behavior patches). Results are marked as pass, fail, or blocked, with screenshots or logs provided. Retest S5 standard character use case to confirm new regression coverage and existing online gameplay can be reliably re-run and pass.

For each UI scenario, record the entry point, opening and closing, keyboard and mouse input, outcome and visible state. Cover the Cash Shop catalog, search, preview, inventory and return to the map. Test bottom-bar MTS and player trades separately. Check every Menu and ShortCut entry. For key bindings and quick slots, check save, cancel, login persistence and actual key behavior. Test conditional interfaces such as events, transfers and purchases in an environment that supports them. [UI scenario list](../tests/scenarios/s6-ui.json)

The fixed version of Cosmic lacks MTS bidding and auction transaction processing, noted as a server-side limitation. Opening and returning from bidding and auction interfaces, pricing search, listing, cancellation, purchase, and pickup remain within S6 acceptance criteria. [Cosmic MTS Processor](https://github.com/P0nk/Cosmic/blob/fec53bc7714dc0f1ae3f50b2986cdf2727e0912a/src/main/java/net/server/channel/handlers/MTSHandler.java#L194-L398)

__Deliverables__  `docs/support-matrix.md`, `tests/scenarios/`, `tests/corpus/replay/`, `reports/scenario-results.json`, failure cases and minimal reproduction.

__Acceptance__  All features and error paths in the frozen initial version have passed. New coverage does not break existing scenes. Unsupported content is explicitly visible. Each failure can be traced to input, toolchain, code, and runtime versions.

Entry acceptance is governed by audit and regression logs from the current build. Baseline scanning identified 30,813 indirect calls or jumps, some of which depend on runtime data. Static analysis cannot prove full target coverage. Every subsequent regression must reverify newly added stop records. [inspection and repair command](../tools/README.md#s6-entry-point-audit-and-repair)

### S7 — Full browser Wasm integration (complete)

2026-12-12 Completion of S7 acceptance confirmed by project lead. Following tasks are independently tracked and do not block current phase closure.

Address/thread/asynchronous design from this phase has been validated on a small scale in S1 and is now extended to the full client workflow. [Build and Run](../platforms/wasm/README.md) · [Browser Acceptance Records](../reports/browser-matrix.json)

Tasks

- [x] Build Wasm using the same C++ and portable runtime, without incorporating the original x86 DLL, host-specific pointers, or XP driver paths.
- [x] Implement work threads/explicit scheduler as per S1 decision, along with required Asyncify, JSPI, or other controlled pause mechanisms. Do not use blocking browser UI thread to maintain game sync calls. [S7][S8]
- [x] If using Emscripten pthreads, verify the deployment of shared memory under cross-origin isolation conditions. Log browser and feature requirements.
- [x] Integrate WebGPU command buffers to batch-submit rendering operations. Clearly define texture/buffer ownership, memory growth post-view updates, data validity period before GPU completion, and resource readback. [Batch submission and readback](../platforms/wasm/README.md) RGB565 sprites meeting criteria are segmented rasterized by WebGPU. All other rendering operations remain on the CPU path.
- [x] Implement local file import, OPFS/compatible storage, WZ random read with bounded caching. Avoid copying all WZ files into JS ArrayBuffer, MEMFS, Wasm heap, or GPU.
- [x] Build a resource index from mirrored file extracts. If using HTTP chunked distribution, record file offsets, chunk size, length, and hash. Test boundary reads, cancellation, missing chunk retries, and cache invalidation. If reusing the site's compressed chunked disk, first validate FAT file offset to disk block mapping and per-block decompression results.
- [x] Implement `WebSocketBackend` and integrate with WSS → TCP gateway. First validate S1 handshake use case, limiting the scope to registered VPS logins and channel services. Process data as an ordered byte stream, handling packet splitting/merging, backpressure, connection closure, and reconnection. Support browser-side authentication, map entry, and channel switching. [S11]
- [x] Perform real-browser testing for cold cache, warm cache, background/foreground switching, page reload, network failure, audio user activation, and focus restoration.
- [x] Supports custom WZ import, persistent attribute caching, sharded index construction, and on-demand pet template initialization. Full diagnostics still reference the reference document. [Round-by-round loading log](../reports/browser-loading.json)
- [x] Retest double-clicking when the channel selection window covers an NPC. Verify that switching channels and back does not trigger a dialog and that the player can still open one deliberately. [Reproduction and results](../reports/browser-stress.json)

Chrome 158 / macOS arm64 has completed round-robin testing for standard character S5 gameplay and re-login. The final round included teleportation round-trip, pickup, re-login, channel switching round-trip, and normal logout. The prior build near Robin achieved approximately 71–73 FPS. The dual-boss stress test build (frame_build) recorded 247.30 FPS on the login page, dropping to approximately 133–143 FPS prior to the Ludibrium summon. In channel 2, 12 consecutive 10-second windows of Zakum and Horntail co-screened gameplay including movement and knockback were sampled. Average page submission frame rate increased from 88.28 to 123.65 FPS, ranging from 119.08–129.73 FPS, with 10 windows reaching 120 FPS. Out of 14,845 frame intervals, 336 exceeded 16.67 ms, and 4,672 exceeded 8.33 ms. Per-window P95 values ranged from 13.49–15.57 ms, with a maximum frame duration of 82.41 ms. Average performance reached 120 FPS, though per-frame budget overruns remain. Data collected from headless Chrome and does not represent actual monitor refresh rate. First load, channel switch, summon, and clear phases were individually logged.

__Deliverables__  `platforms/wasm/`, `web/`, browser resources and network backend, deployment header documentation, `reports/browser-matrix.json`.

__Acceptance__  At least one fixed desktop browser/device combination must complete the full S5 flow. All other browsers to report individually. Zero original x86 DLL calls were observed. The game logic could not be simulated via an external XP client emulator to "help complete" the process.

The login server migration address must be resolved via endpoint configuration and backend routing. It must not arbitrarily rewrite the client game protocol at the transport layer for untested scenarios.

#### S7 follow-up optimizations and open questions (deferred)

[ Fifth-round load test ](../reports/browser-loading.json) conducted using identical browser configuration and origin. Two warm starts from page open to animation fade-in first frame averaged 11.88 seconds, to recognizable Nexon pattern averaged 13.36 seconds. Double-clicking character to Ludibrium first frame times were 13.96 seconds and 15.00 seconds, averaging 14.48 seconds. Skill, monster encyclopedia, and quest sync initialization collectively took approximately 8 seconds.

- [ ] Aim to reduce the time from page load to Nexon animation first frame, and from double-clicking a character to the first map frame, both below 10 seconds. Record and separately analyze fade-in and character recognizability times. Compare cold start versus warm start performance. Retest with the same character, channel, and map.
- [ ] During Nexon animation, login, and channel selection, leverage inter-frame idle time to batch-initialize skills, monster reference guides, and quests. Measure step durations and dependencies, then decompose into small, pausable, and resume-capable batches. Prioritize input and rendering. On first visit, complete pending work to avoid redundant initialization.
- [ ] Compare mouse response, P95 frame interval, maximum frame time, and map entry duration under pre-load toggle scenarios to validate fast login, channel switching, logout-and-relogin, and quest/skill interface performance. Confirm that map entry wait time is not shifted to the first animation frame or login operation.
- [ ] Log service-side origin, dispatched channel address/port, mapped destination, and result for both Native and WSS paths. Validate actual deployed HOST/LANHOST/LOCALHOST selection. Gateway address and mapping rules are environment-dependent. Native-to-browser connection target has been verified. service-side origin and configuration selection lack server-side evidence.
- [ ] Target 120 FPS in all scenarios and sustain at least 60 FPS. Record frame interval distributions and transition spikes separately at login, on a regular map, in central Ludibrium and with both bosses on screen. Check both the 8.33 ms and 16.67 ms budgets. [Stress test](../reports/browser-stress.json)

### S8 — Static execution closure, performance and release criteria

S7 has successfully passed the browser workflow. S8 must demonstrate that a specified scenario can run after disabling development rollback, measure startup and map entry latency, and determine the build strategy to be passed to S9. First, establish a repeatable baseline, then iteratively optimize against it, and finally replay the full scenario using a candidate build. Site integration, R2 layout, and production deployment are assigned to S10.

#### Local verification progress on 2026-12-13

- [x] Establish strict-AOT isolated builds, startup phase timing, code segment validation, and shutdown diagnostics. Retain conventional S7 builds with compatibility for input mode.
- [x] Generate Wasm section and function statistics, Brotli copies, module-level prototypes, and native initialization data packages, and perform Chrome startup validation for each.
- [x] Reproduce and fix Wasm anomalies after the offline error dialog is closed. Preserve the original call frame at the recovery point when crossing translation shards.
- [x] Execute 13 job paths and 52 stages in batches within isolation suits, capturing keyboard inputs by skill. On the server side, observed requests, unobserved requests, and use cases requiring additional triggers were identified.
- [x] Fixes abnormal dispatch when audio channels are exhausted and reuses idle channels. Successfully runs 52 consecutive stages within the same browser game process. Additional testing includes adjacent teleportation, item pickup, both bosses, and disconnection.
- [x] Verify candidate main module import and dispatch symbol assignments. Inspect linker removal records. ARM64 and Wasm rotation, channel reuse tests pass with -O1, -O3, -Oz.
- [x] After three cold starts and two warm starts on the same candidate build, the median frame time for animation loading is 21.26 / 10.97 seconds, and for map transition is 14.18 / 10.39 seconds. The 10-second target has not been achieved.
- [x] Performed [single-skill retesting](../reports/s8-probes.json) on 113 unpaired replay cases, resulting in 88 request fixes, of which 40 recorded new buffs. Additional 4 fixes were submitted for conditional-combined retesting.
- [ ] Verify actual behavior. The pinned build has 391 replay cases, with 162 original matching requests. Across rounds, 254/275 key press use cases matched, 21 failed to match, and 116 require additional triggering evidence. Retain pre-retest failure records, grouped by build hash. The following complete acceptance criteria are still verified according to individual requirements.

See [Release Acceptance Record](../docs/release-criteria.md), [Scene-by-Scene Execution Record](../reports/aot-coverage.json), [Module and Alternative Interfaces](../reports/module-closure.json), [Performance Data](../reports/performance.json), and [Skill Evidence](../reports/s8-skills.json).

#### New candidate build cff1fb83800f

- [x] Exclude interp.cpp and thunks.cpp from the build graph. Verify link symbols, host imports, exit interface items and totals. Retain uncounted thresholds for further validation.
- [x] Complete local reference input locking and v64 map-level correlation. XP first map frame appears between 7.765 and 8.621 seconds. Browser corresponds at 16.918 seconds.
- [x] Cold start: three rounds, warm start: two rounds. Animation median: 22.35 / 10.58 seconds, first map frame: 15.04 / 10.56 seconds. Both bosses at three windows: 138.49, 141.17, 139.54 FPS, with 29 frames exceeding 16.67 milliseconds.
- [x] Select 3 latency zones from two distribution logs. Perform empirical testing of animation prefetching, on-demand installation, map entry, and map exit. Independently validate early dispatch, failure retry, and version rejection.
- [x] Complete 52 stages, 205 matches, 70 unmatched items, and 116 items requiring additional triggers in three phases based on the new build. Do not carry over individual test conclusions from the previous build.
- [x] Completed 70 independent regression tests and 14 preconditions retests for character-specific dungeons. Corrected equipment assignments for homonymous skills by skill ID, isolating subsequent job skill replacements. First two rounds processed 260/275 matching requests, with 15 mismatches and 116 requiring independent triggering. [retest record](../reports/s8-release-probes.json)
- [x] In the same candidate Wasm and standalone test server replica, 15 items were retested, with all 275/275 key event cases receiving identical request IDs. An additional 116 items and skill actual behavior effects remain under verification. [Retest conditions and observations](../docs/release-criteria.md#additional-skill-tests-on-the-current-candidate)
- [x] Verify Wasm host function signature, thread proxy, and browser script identity. host-offline passes host verification. Early sessions are not acknowledged.
- [x] After entering the map, the backend recovers. Seven GM teleportations are performed, followed by a service shutdown and observation of three 10061 incidents. After service restart with source re-opening and re-login, the [replay](../docs/release-criteria.md#t09-and-t11-service-recovery-and-repeated-map-transitions) only covers the re-open scenario.
- [x] Completed 14 Chrome checks for T10 missing, incorrect, corrupted, and custom WZ coverage caching, with both stages of recovery hitting 17 reference WZ entries. [Resource Recovery](../docs/release-criteria.md#t10-resource-recovery)
- [x] Dual-path empty cache validation test: original EXE and initialization package successfully completed character selection, bidirectional channel switching, re-login, and logout. Results comparison is shown in performance.json's image_comparison.
- [x] ARM64 and Wasm each passed sixteen semantic test cases at five optimization levels, for 160 executions. All 343 observed interfaces mapped to candidate registrations in the source and families of linked functions. Of these, 44 had multiple candidate registrations.
- [x] Cross-reference against PE32 image and relocations, verifying 2,974,682 generated checks. Completed version validation across 15 executable regions and Wasm write-before checks on the standalone diagnostic build, validating offline connection failure, login, map entry, bidirectional channel switching, item hover, and background recovery. [Diagnosis record](../docs/release-criteria.md#executable-memory-versions-and-write-monitoring)
- [x] Fixes web input ring buffer overflow causing key release and focus loss. Chrome isolated canvas validated through 1,000 consecutive moves, total displacement, and focus events. Under sustained overload, keys are released and accumulated operations are dropped. Updated script retested in-game for continuous movement, bag hover, bidirectional channel switching, re-login, and background resume. In-game buffer peak measurements not taken. [Record and Limitations](../docs/release-criteria.md#in-game-retest-of-the-updated-input-path)[Retest Script](../tools/s8/input-chrome.mjs)
- [x] Analyzed 343 observed interface exit function tables, covering 44 multi-candidate interfaces. Corrected ownership of DirectSound build replacement. Patched missing bindings for IsDBCSLeadByte and GetKeyState in input slicing. Added missing bindings for CharNextA and CharPrevA in property and text manipulation. All 343 interfaces include branch testing, involving 319 handling functions. The old AddDirtyRect serves as a failed control. Input, exit results, and build identities per group are detailed in module-closure.json under semantics. Groupings are defined in observed.contract_coverage.
- [x] Audited 138 direct registrations and 51 startup aliases within the project, cross-referencing exit bindings to identify 38 and 21 replay-missed cases respectively. Retested 38 direct registration handling functions using simulated targets. Validated 51 alias registration flows via simulation. Expanded matrix endpoints with five-tier coverage, achieving 10 additional passes.
- [x] Diagnosed 24 sets of passive skill attribute panels and 5 sets of post-clearance skill retests, cross-validated against 58 screenshots and corresponding server states. [Panel comparison](../docs/release-criteria.md#passive-skill-panel-comparison-in-the-diagnostic-build) does not count toward the total number of candidate build effect passes.
- [x] Verify diagnostic version with 94 JS scalar write points and 12 indirect write entry points, complete offline and local online replay. Log unmapped paths and thread ranges. [Write-before-check](../docs/release-criteria.md#javascript-write-checks)
- [x] Check all statically dispatched entry points, return points, and DLL registrations. Independently recompile and reproduce the tested Wasm hash. Retain an alternative output of the rasterization objects. Verify determinism of the build. [Object and address mapping](../docs/release-criteria.md#static-addresses-and-independent-recompilation)
- [x] Completed boundary testing for five shared memory views: audio, network, WORKERFS, attribute caching, and graphics readback. Simulated external devices. Concurrent interleaving not covered.
- [x] Link and verify six-cycle replay against independent diagnostic version and actual script identity. Record structural evidence of interpreter, decoding, JIT, and original DLL calls. Remaining four counters pending validation.
- [x] Fix the placeholder implementation of the texture AddDirtyRect and mark 972,857 placeholder calls across 13 previous builds as failures. [Texture Audit](../docs/release-criteria.md#texture-dirty-rectangles-and-failures-in-the-previous-build)
- [x] The texture-repaired version completed Chrome ingress, item hint switching, channel 1→2→1, and normal exit within the isolation suit. Records from two additional rounds that did not fully pass are retained. [replay](../docs/release-criteria.md#chrome-replay-of-the-patched-build)
- [x] Fix issue where DirectSound incorrectly uses zero offset when writing cursor during lock acquisition. Offline frame-by-frame validation performed for cross-ring writes, loops, single-play, notifications, and stop operations. [sound recording](../docs/release-criteria.md#directsound-write-cursor)
- [x] Retested login, first map entry, item hover, bidirectional channel switching, and full logout on Chrome using the merged fix version. 12 reported audio window issues showed no clipping or dropouts recorded. [replay and limitations](../docs/release-criteria.md#chrome-replay-with-the-combined-fixes)
- [x] Validate 15 executable region versions and exit interface signatures across shared cold and warm entry rounds. Warm read hits 17 WZ files, executing 492 property cache write range checks. Both rounds hit legacy texture placeholder implementations. Strict acceptance criteria still fail. [same-origin comparison](../docs/release-criteria.md#same-origin-property-cache-and-write-checks)
- [x] After merging texture and audio fixes, independently reproduced link and write verification results for 1,024 objects in the diagnostic build. Both identical runs exited normally. Verified 15 executable regions, exit interface signatures, and 444 explicit placeholder handling functions. Full-count metrics remain under validation. [New diagnostic](../docs/release-criteria.md#write-diagnostics-after-integrating-the-fixes)
- [x] [Keep executable regions read-only during DLL restoration](../docs/release-criteria.md#keeping-executable-memory-read-only-during-dll-restoration). The dedicated write diagnostics build seals the protection table. Offline and online checks covered 15 initial executable regions. Loading 13 DLLs online restored only non-executable bytes. Independent disassembly confirmed four types of writes.
- [x] [DirectSound device lifecycle](../docs/release-criteria.md#directsound-device-lifecycle) differentiates between COM and direct creation paths, covering uninitialization calls, retries, and repeated initialization. Chrome progress and inventory replay exit normally. Among the 12 sampled audio windows, no clipping or dropouts were reported.
- [x] The [environment snapshot allocation and release audit](../docs/release-criteria.md#environment-snapshot-allocation-and-release) reviewed 15 no-ops in the previous build. In the new build's offline Chrome replay, 5 acquisitions matched 5 releases one to one. No public snapshots remained allocated at exit.
- [x] Counted 444 explicit placeholder definitions and an additional 7 fallback points at entry. Independent Chrome cold and warm start entry rounds both missed. 5 texture and sound count comparisons aligned with dispatch records. Recorded snapshots and NetBIOS restricted requests. [entry count](../docs/release-criteria.md#handler-entry-counts)
- [x] Read and write a shared buffer using a Wasm audio thread and a web audio processor, verifying pointer wrap-around, underload, and recovery for 67,584 frames of stereo data. [concurrency test](../docs/release-criteria.md#shared-audio-buffer-concurrency-tests)
- [x] Perform static verification using LLVM on the diagnostic version of the handling function, checking 12,940,964 Wasm write operations, and complete 2,592 range boundary test cases. [Static Verification](../docs/release-criteria.md#independent-verification-of-wasm-writes)
- [x] [Manual page prefetch tests](../docs/release-criteria.md#deferred-module-prefetch-on-the-manual-launch-page) in local Chrome with an empty cache covered normal loading, retry after the first request failed and rejection after two incorrect modules of the expected size. All three runs stopped at the opening animation logo.
- [x] [Syntax tree validation](../docs/release-criteria.md#syntax-tree-checks-for-diagnostic-scripts) handles 155 HEAP references, independently checks 94 scalar writes plus 12 batch or indirect cases, validates type and origin for 10 views, rejects 13 erroneous variants.
- [x] [Canvas comparison](../docs/release-criteria.md#canvas-replacements-and-translated-functions) performs item-by-item five-tier analysis across dual platforms, comparing the original translation function with the optimized path, covering 65,536 pixel groups, 63 row operations, and boundary cases where the fast path is rejected.
- [x] Associate 18 manually identified hand-offs with platform limitations by scene and branch testing. Supplement registration, Canvas, compatible branch, exception, WZ, and channel release with dual-platform, five-level execution across 60 test cases. [Test Scope](../docs/release-criteria.md#test-coverage-for-manual-replacements)
- [x] Verified 99 candidate build skill regression test windows. 18 new buffs matched primary same-numbered requests and net HP/MP consumption. Additionally, validated dart consumption for patch 4121006. Full effect acceptance criteria not met based on these validations.
- [x] [Rescan S8 transfer location](../docs/release-criteria.md#static-control-transfer-sites-and-runtime-traces), against S6's 29,089 deduplicated sources, 100,644 direct targets, and 12 historical stop targets. List associated startup failures and missing test cases by scene.
- [x] [Handling Function Diagnostics for Continuous Play](../docs/release-criteria.md#continuous-gameplay-with-handler-diagnostics) logs item hints, admin chat, GM cutscene, channel roundtrips, and logout/relogin events in isolated test environments, verifying client ports, server channel alignment, and logout count. Not fully passed per scene for T01–T08.
- [x] Offline baseline verification of EXE and 17 WZ files against the locked list. Recalculate historical candidate cold start (three instances), warm start (two instances), dual-boss three-window, and XP static submission rates. [Budget validation](../tools/s8/performance_gate.py)
- [x] [Correct the UTF-8 length underestimate](../docs/release-criteria.md#utf-8-write-length-correction) and verify 1,313 string and capacity combinations, unlimited capacity and boundaries where writes must be rejected. The new Chrome offline preflight and expected connection failure tests passed. Separate retests on the new build covered item tooltips, NPC dialogue, channel round trips and logging in again. Earlier online results do not count toward the new build.
- [x] The [delay module concurrent installation](../docs/release-criteria.md#first-calls-and-concurrent-installation-of-deferred-modules) uses actual gate functions and delay module kernels to verify 542 entries per Worker, rejects and retries equivalent-length faulty versions, and validates callback, shared memory, and labeled exception handling via synthetic submodules.
- [x] When the [deferred module was still loading at character selection](../docs/release-criteria.md#character-selection-before-the-deferred-module-is-ready), the first call waited 2.43 seconds. Map entry took 15.91 seconds and the client exited normally. Incomplete prefetching still blocks the game thread.
- [x] The [standard patch version trio cold start and same-origin reopen](../docs/release-criteria.md#three-cold-starts-and-same-origin-restarts-with-the-combined-fixes) conducted six map entries and normal exits. First-frame and mid-entry times were 20.33 s and 14.26 s respectively on first import, dropping to 8.82 s and 9.92 s on reopen. Only one reopen achieved under-10 s performance.
- [x] [Normal Patch Version Gameplay & Focus Recovery](../docs/release-criteria.md#movement-looting-and-foreground-recovery-in-the-standard-patched-build) Patch test: jump, climb ladders, Maya dialogue, two-way teleportation pairs, hit and pickup mechanics. Verify card save and re-login functionality. Fix lost keyboard focus after background return. Test I and Escape key behavior on the new page.
- [x] The [job replay on the foreground recovery build](../docs/release-criteria.md#job-replay-with-the-foreground-recovery-fix) completed 52 stages and matched requests in 196 cases. After switching to a blunt weapon, 3 additional cases each applied the expected buff and consumed 25 MP. The next item covers the remaining keyboard tests.
- [x] [Front-end Recovery Build Skill Retest](../docs/release-criteria.md#additional-skill-tests-with-the-foreground-recovery-fix) adds 76 independent windows and 37 conditional windows, totaling 275/275 matching requests, 20 new corresponding buffs. 116 passive or conditional use cases with individual effect validation still pending.
- [x] [Verified UTF-8 check](../docs/release-criteria.md#corrected-utf-8-checks-and-memory-references) validated the actual script against 15 erroneous variants. [Link mapping](../docs/release-criteria.md#link-map-and-duplicate-functions) cross-referenced 135,987 functions, 305 duplicate function bodies, and 48 exports.
- [x] [Group instruction version validation](../docs/release-criteria.md#version-checks-for-grouped-instructions) covers 18,846 group positions and 49,948 intra-group instructions, cross-referenced against standard translation, image, and stack parameter mappings.
- [x] [Thread-cross write check](../docs/release-criteria.md#write-checks-on-the-main-game-worker-and-pthreads) measured offline startup, online inventory, and channel round-trip scenarios. Aggregated 8 pthreads and main game Worker check counts. Retained captured range error instances.
- [x] The [diagnostic build synchronizes threads on exit](../docs/release-criteria.md#thread-synchronization-at-diagnostic-build-exit). After switching channels and back, it joins the audio thread and waits for all 8 pthreads to park before aggregating the host write checks.
- [x] [Interface bindings at call time](../docs/release-criteria.md#interface-binding-at-call-time) were checked across offline, online and foreground recovery runs of the same diagnostic build, covering 343 interfaces and 182,110,773 calls. Checks covered the function table, calling conventions and exit counts for each interface.
- [x] [Front-end Recovery Version Passive Skill Panel Comparison](../docs/release-criteria.md#passive-skill-panel-comparison-after-foreground-recovery) completed 24 sets of closed vs. max-level checks, verified 48 screenshots and server-side skill levels, weapon, and attribute parameters. Remaining 92 items require evidence triggering. Actual damage and individual effect completeness remain unverified.
- [x] The [special input replay on the foreground recovery build](../docs/release-criteria.md#special-input-replay-after-foreground-recovery) covered 23 windows. All 17 Dash, combo input and linked action cases produced requests. Another 75 passive or conditional cases await verification.
- [x] [Attribute Points vs. Natural Recovery](../docs/release-criteria.md#ability-points-and-natural-recovery) Completed 7 sets of point allocation and 8 sets of natural recovery comparisons. Warrior max-level HP recovery occurs approximately every 5 seconds, while skill documentation states 10 seconds. Pending original version retesting.
- [x] Verify [high-level skill replacement and trigger conditions](../docs/release-criteria.md#higher-level-skill-substitutions-and-triggers) for 3 pirate upgrade skills, 2 Aran combo sequences, and 1 pre-set combo follow-up buff. Generate 391 evidence indexes by phase and skill ID. Observe each project individually to confirm full effect.
- [x] [Shield Mastery Equipment Requirements](../docs/release-criteria.md#equipment-requirements-for-shield-mastery) verifies the panels for Warriors, Knights, and Rogues across 12 windows: no shield, unlearned. No shield, max level, with shield, unlearned, with shield, max level. Panel defense values are 0, 0, 10, 20 respectively. At the time, 51 items had no triggering or associated evidence.
- [x] Verified 25 complete statements with non-indexed heap accesses in each of three versions of the JS glue script. All six types of same-line mutations were rejected.
- [x] [Cross-module C++ exception regression](../docs/release-criteria.md#cross-module-c-exception-regression) uses a real C++ parent module and a small Wasm child module, validated under O0, O2, and Oz builds for both first installation and subsequent calls, including exception payloads, destructors, and recovery.
- [x] [Element Amplification and Alchemist](../docs/release-criteria.md#elemental-amplification-and-alchemist) checks covered MP costs for two mage paths and HP restored by potions for a Night Lord. The analysis retained eight observation windows and excluded two cases of natural regeneration. Of 391 cases, 48 still lack evidence of activation or a link to the skill. Damage and duration require separate checks.
- [x] [Connection refusal and custom WZ tests after the audio fix](../docs/release-criteria.md#connection-refusal-and-custom-wz-files-after-the-audio-fix) covered reference files, custom files, refusal on port 8484 and the online login screen separately on `516cc0fcb533`. A cached Base.wz copy with only the comment changed mapped successfully. All four runs exited normally. T09 interruption recovery and full scenario counts remain open.
- [x] [Merge diagnosis build](../docs/release-criteria.md#interface-shared-memory-and-code-version-checks-in-one-run) validates interface behavior, JS shared memory aliasing, executable regions, and translation target files. Both full replay passes fail to hit explicit placeholder branches. Unclassified implicit placeholder logic does not default to zero.
- [ ] Run the same release candidate retest T01–T11, retaining complete counts and failure evidence for each. Current results do not constitute approval for the S10 release.

**2026-12-13 Scope Adjustment** Users confirm current skill performance is stable. T12 replay and per-skill effect validation testing is discontinued. Existing 391 indexed entries, historical gaps, and raw failure records are retained. Ladder testing is terminated and not counted toward pass rate. T03 base movement, climbing, and key release remain within current scope.

#### 1. Define acceptance scope and baseline

- [ ] Fix reference profile, EXE/WZ identity, compiler flags, build hash, browser, device, and server state. Use the browser regression checklist from Section 8.2, T01–T11, to cover error recovery and lifecycle. Additionally test the dual-boss stress test. Log custom resource compatibility separately.
- [ ] Starting from the [S6 entry audit](../reports/s6-entry-coverage.md), distinguish static candidates, unexecuted paths, and runtime-actualized unknown targets. Record count, failure points, and reproduction steps per scenario. Mark scenarios with missing or uncounted entries as pending verification.
- [x] Reuse the metrics from [S7 load timing](../reports/browser-loading.json) and [dual-boss tracking](../reports/browser-stress.json) for current build retesting. Differentiate between first import, in-source warm caching, and network download, and separately record time to animation first frame, recognizable Nexon pattern, and double-click character to first map frame. Perform repeated measurements for cold and warm cases, retaining original samples, sample count, and median values. Maintain the optimization targets of under 10 seconds for first frame and map transition, with initial budget determined by real-world measurements.

#### 2. Establish strict-aot execution closure


- [ ] Generate AOT counts and a coverage report for each regression run. Disable the development fallback and rerun all initial release scenarios with a `strict-aot` build.
- [ ] Resolve all unknown target hits, unsupported instructions, dynamically generated code, and original DLL dependencies. Do not simply disable counters.
- [x] Verify that the actual executed bytecode matches the selected pre-generated code version on merged diagnostic builds. Even when the reason for execution page writes is known, strict-aot still fails if a corresponding correct static version is not available.
- [x] Audited the first version's 343 observed HLE interfaces, 138 registered entries, 51 aliases, and 18 manual overrides, linking original interfaces, applicable inputs, behavioral descriptions, and test cases. Branches not entering the game were isolated for separate testing.
- [x] Separate behavior patches from pure platform adaptation, retaining the input identity before and after modification. Do not consider bypassing login, validation, or actual game logic as compatibility completion.
- [x] Optimized for supported grade levels and at least one non-x86 host/browser, semantic regression reveals implicit dependencies on host ABI, alignment, and floating-point handling.
#### 3. Wasm size, loading and runtime inputs

2026-12-12 The local `v083-startup.wasm` is 451,030,864 bytes, with code segment payload of 443,008,457 bytes (approximately 98.2%). The `.js.symbols` are stored separately. This ratio describes only the file composition. The current Worker parallelizes Wasm and user resource preparation. Existing phase timing cannot be individually attributed to download, compilation, or instantiation.

- [x] **Optimize Wasm compilation and instantiation.** Log requests, compilation, instantiation, thread pool readiness, resource mounting, and entry into gameplay in `web/worker.js` and the Emscripten loading pipeline. Identify parallel intervals. When streaming compilation and download overlap, combine and report the total duration. Compare against existing loading methods, streaming compilation, and available compilation caching, evaluating main thread responsiveness, peak memory usage, and end-to-end times for both approaches. [Phase comparison](../docs/release-criteria.md#loading-phases) includes real-world measurements with same-origin browser caching, with no inference of machine code cache hits.
- [x] **Analyze Wasm size and eliminate dead code.** Statistically count bytes by section, module, and function. Combine with link map to identify duplicate translations and unused exports. Compare size before and after optimization, build time, startup latency, and frame time. Retain entry points for indirect calls, callbacks, exception handling, and function tables. Do not remove code solely based on scene miss.
- [x] **Validate Brotli compression transmission.** Generate pre-compressed copies for Wasm and JS. Negotiate `Content-Encoding: br` on request, retain `application/wasm`, `Vary: Accept-Encoding`, and uncompressed fallback. Under identical network conditions, verify decompressed hash, actual transmitted bytes, first map frame latency, and warm cache behavior. Report separately transmission volume and runtime memory usage.
- [x] **Split the startup module from the game module.** Partition essential code for the first screen from delayable modules based on call records from T01, T02, and subsequent scenes. First validate shared memory, function tables, cross-module callbacks, and exception handling. Load only precompiled modules, prefetch in batches during animation or login idle periods, and verify rapid character selection, load failure retries, and version mismatches. Compare first-screen bytes, first-map entry, input latency, and long-frame duration to prevent waiting after character selection.
- [x] **Extract EXE initialization data and eliminate runtime EXE dependencies.** Extract image layout, static data, import and relocation information, instruction validation references, and actual on-demand content from the pinned build input. Generate a Wasm-version-bound data package and manifest, retaining the original load path for reference. After clearing site data, import only 17 WZ files, confirming no EXE requests or cache dependencies. Compare initialization, login, channel change, map entry, and re-login states, and validate clear error reporting for missing, corrupted, or version-mismatched packages. Log newly added bytes and distribution permissions. Distribution is restricted to local validation until confirmed.

The [standard browser build](../platforms/wasm/README.md#exe-and-wz-compatibility) now loads an 8,409,552-byte `remaple.data` payload embedded in Wasm into guest memory. A fresh Chrome profile imported 17 WZ files and reached the first map through a local Cosmic instance. The inventory opened after entry. A separate test rejected a one-byte change to the payload. The older S8 `--image-pack` comparison still reconstructs the reference file. Its channel switch and re-login results do not cover the new loader.

[Quick character selection and final mapping split](../docs/release-criteria.md#final-comparison-of-rapid-character-selection-and-module-splitting) retains standalone Wasm, section elimination at link time, and Brotli. The three `-Oz` optimizations and delayed modules remain optional experiments. Quick character selection, input queue processing, long frame times, and real-game exceptions are individually logged. Input accumulation during load phase still requires optimization.

Evaluate each component independently first, then test combinations. Document rationale for adoption, deferral, or rollback, along with unresolved risks. The split-and-exe strategy must still satisfy the same instruction checksum and pure static threshold requirements. Reference inputs must remain locked during build.

#### 4. Performance budgets and release acceptance

- [x] Measure cold start, Wasm compilation, resource loading, frame time distribution, CPU/gpu submission time, peak memory, caching and download volume.
- [ ] Compared to the existing v64 baseline under identical device, scene, resolution, resource, and server state conditions.
- [x] Determine initial performance budget based on real-world data. Document conditions under which 60 FPS is achieved or fails to be achieved, without pre-committing to performance scaling factors.

- [ ] Rerun T01–T11 on the final candidate build, verifying each item against the table. Document unmet performance goals, constrained scenarios, and retest methodology in the release notes.

**Deliverables** include `reports/aot-coverage.json` (scene-by-scene counting), `reports/module-closure.json` (module to static entry mapping), `reports/performance.json` (five-point comparison, raw samples, and performance budget), and `docs/release-criteria.md` (release criteria, selection strategy, and constraints).

Pure static scenario criteria

| Metric | strict-aot requirements |
|---|---:|
| `unknown_pc_count` | 0 |
| `unknown_indirect_target_count` | 0 |
| `runtime_x86_decode_instruction_count` | 0 |
| `x86_interpreter_instruction_count` | 0 |
| `jit_compiled_block_count` (x86 → executed code) | 0 |
| `native_original_x86_dll_call_count` | 0 |
| `unimplemented_stub_hit_count` | 0 |
| Unexplained executable page writes or execution of new code | 0 |
| `stale_precompiled_block_count` | 0 |
| `unmapped_code_version_count` | 0 |

The guest PC may retain the precompiled integer/x87 helper routines and is not considered dynamic dispatch. Wasm compilation in the browser, as well as GPU shader/pipeline compilation, are excluded from the aforementioned x86 JIT metrics.

The execution count herein specifically refers to x86 machine code interpretation and does not include interpretation of scripts/data within the game, WZ parsing, or browser JavaScript execution.

The acceptance criteria must be stated as "given profile and scene set passes strict-aot", not "the entire program has been formally proven to be fully covered".

#### S8.5 — First map entry and initialization performance (experiments complete)

In the [Quick Character Selection Comparison](../docs/release-criteria.md#final-comparison-of-rapid-character-selection-and-module-splitting), a single Wasm instance takes 126 ms from character double-click to channel connection, and 13.60 s to reach the first map frame. A single I-key input waits 9.86 s before being dequeued during loading. Post-map, the median latency for ten input events is 2.73 ms. Sampling timing during loading significantly impacts results. First, identify continuous game thread occupancy, then determine splitting order.

| Metric | Reference value | First-stage target | Final target |
|---|---:|---:|---:|
| Cold selection to first map frame | 13.60 s | < 8 s | < 5 s |
| Same-origin warm selection to first map frame | About 10 s (historical sample) | < 5 s | < 3 s |
| Input queue time during loading | 9.86 s (one sample) | < 200 ms | < 50 ms |
| Median input queue time after map entry | 2.73 ms | < 5 ms | < 5 ms |

In the [round-robin logging](../docs/release-criteria.md#cooperative-preloading-during-login), the character selection cold and warm first-map frame times for the same candidate Wasm are 5.082 s and 3.063 s, respectively. After reducing login dwell time by 4.5 s, the times become 7.599 s and 3.078 s. All four first-map frame times fall within the first-phase budget. Fast character selection retesting with per-file caching yields 7.229 s and 3.185 s. After cold start entry, the median input queue delay during keypress dequeue is 5.34 ms, with over 100 ms of pointer queuing remaining. This early trial required explicit preloading. Per-file caching has been integrated into the default web page, and the [same-size replacement replay](../docs/release-criteria.md#per-file-caching-and-custom-wz-replacement) retains 214348 index entries. All game input keys are disabled during loading, with screen and delay counts recorded separately.

[Final Trial Replay](../docs/release-criteria.md#active-quest-state-and-first-map-acceptance) cold and warm first map frame: 3.823 / 2.524 seconds. Longest input queue pointer load: 42.49 / 4.37 ms. Median idle inventory key response during map entry: 1.708 / 1.043 ms. All four objectives achieved in this build. During black screen, up to 2.895 seconds of frame wait remains possible. The [default Wasm build](../platforms/wasm/README.md#first-map-loading) now uses the combined optimizations. The figures above describe the instrumented trial.

- [x] **First input after map entry.** In the [fast character selection replay](../docs/release-criteria.md#cooperative-scheduling-and-time-to-first-action), the tester pressed I about 20 ms after the first map frame. The inventory appeared 378 ms after that frame on a cold start and 536 ms on a warm start. Separate screenshots confirmed when the inventory was open and closed, giving an upper bound on when the action first became available.
- [x] **First map Wasm compilation localization and preheating comparison.** [CPU and V8 logs](../docs/release-criteria.md#lazy-wasm-compilation-during-first-map-entry) confirm five entry-point cold starts collectively take approximately 364 ms, with experimental builds already triggered preemptively. No performance gain observed in warm starts. Explicit toggle retained.
- [x] **Pin down blocking.** [Object construction and wait timing](../docs/release-criteria.md#waits-during-manager-and-object-construction) covers skill book and quest operations, combined with existing first actionable replay. Both quest initializations complete before character selection. Timing markers are placed at character selection, channel connection, fade-out, first map frame, and first actionable state. Individual phases are logged: WZ loading, decompression, parsing, object construction, texture upload, audio preparation, and network wait. Prioritize verifying skill and quest durations and dependencies, differentiating parallel intervals from sequential blocking.
- [x] **On-demand skill book build experiment.** [Original build entry versus skill book preloading comparison](../docs/release-criteria.md#on-demand-job-skill-books) covers two independent cold starts, a regular restart, and a restart after replacing Quest.wz with the same size. The preloading hints are the 10 skill books actually read in the first map frame. The default Wasm build now uses these hints.
- [x] **Audit initial map resources and experiment with public preloading.** In the [first resource request log](../docs/release-criteria.md#first-map-dependencies-and-shared-resource-prefetch), four frontend replays showed the character selection phase with 15 items, initial map load with 38 items, and post-map with 45 items. During login phase preloading experiments, 4 items were preloaded, with cold and warm start times of 4.221 / 2.562 seconds. Character, map, and pending quests still require individual validation. The default Wasm build now preloads during login.
- [x] **On-demand initialization.** [Active quest state and first map acceptance](../docs/release-criteria.md#active-quest-state-and-first-map-acceptance) verifies the identity and ordering of 7 active quests and 2 additional progress entries. Decode character state on demand and retain the global quest definition index. Prioritize the current character, shared skills, active quests and the monsters, NPCs and resources needed by the current map. Preserve first-access initialization for everything else. Verify object identity, dependency order and safe reentry.
- [x] **Persistent parsing cache.** In OPFS, store recoverable indexes and structured data by resource identity and parsing format version, without preserving runtime pointers. Support custom WZ. Upon file replacement, only affected data and dependencies are invalidated. Reconstruct from source files on cache corruption, write interruption, or space exhaustion.
- [x] **File-based cache migration.** Uses a dedicated Worker to shard and validate. Real-world test: 16 MB data split into 25 shards, maximum 3.38 ms. Verified rollback on transmission failure. Records [actual duration](../docs/release-criteria.md#dedicated-worker-for-file-replacement).
- [x] **Retest after migrating individual files.** The [independent Worker sharding and return-to-town report](../docs/release-criteria.md#per-file-migration-and-a-failed-town-return) includes a failed sample with 3 records still pending at the first map frame. Keep the requirement for zero backlog at that frame.
- [x] **Parses property index in a separate thread.** In [normal and same-size replay](../docs/release-criteria.md#background-property-indexing), the game thread spends a maximum of 1.735 ms for copying, and the separate thread spends a maximum of 2.100 ms for parsing. Two cold starts take 4.723 / 4.665 seconds, while full restarts with original and replaced content take 3.289 / 3.140 seconds. Four first-map and eight map-transition frames pass key validation. Retain the experiment toggle.
- [x] **Handshake waiting and exception recovery comparison.** In [handshake readiness replay](../docs/release-criteria.md#early-retries-when-handshake-data-arrives), verify original receive path and queue. Quick character selection cold and warm first map frame: 4.069 / 2.768 seconds. Channel wait: 34.230 / 9.175 ms. Covers three connection rejections and re-login scenarios. Only experimental builds enabled. Further validation required under other network conditions.
- [x] **Shard scheduling and parallel parsing.** [Shard and memory profiling](../docs/release-criteria.md#two-character-switching-and-scheduling-budget) shows independent parsing takes up to 2.185 ms, copying up to 1.650 ms. The cooperative loader uses a 3 ms budget, still experiencing timeout shards. Allocate 2–4 ms per shard for background work, handling input, network, and rendering within safe boundaries. Offload parsing of stateless work to a dedicated Worker, with the game thread sequentially receiving results. Log maximum task duration, copy overhead, and peak memory usage.
- [x] **Character and map prefetch trial.** [Selection dependencies and stale prefetches](../docs/release-criteria.md#character-selection-dependencies-and-stale-prefetches) uses the chosen character slot to identify the map and appearance and matches existing samples by map ID. Rapid double-clicks produced first map times of 4.137 / 2.410 s cold and warm and canceled 16 pending tasks. In the single-click preview retest, five dependencies were ready about 0.8 s early. The warm run skipped the channel sleep and remains a prefetch diagnostic. The [two-character switching replay](../docs/release-criteria.md#two-character-switching-and-scheduling-budget) is also complete.
- [x] **Preload during idle time at login.** Both [cold and warm two-character replays](../docs/release-criteria.md#two-character-switching-and-scheduling-budget) discarded 8 items when switching away and reused completed queries on reselection. Cancellation logic and unit tests cover disconnects and map changes. Resource calls already in progress run to completion. Prepare shared indexes during the intro and prefetch known dependencies during world and character selection. Prioritize first map requirements for rapid selection. Cancel obsolete tasks on character changes, disconnection or map changes to avoid waiting for unrelated work.
- [x] **Load keyboard strategy.** From channel connection to the first map frame after black screen, and during subsequent map black screen periods, suppress all game keys. Release any keys held prior to loading. For cross-phase long presses, release and repress after the transition. Retain mouse and focus events.
- [x] **Global table preloading experiment during login phase.** Execute skills and quests independently within a guest stack to ensure rendering readback and file I/O are handled by the thread holding the handle. Retain the default build and sync fallback.
- [x] **First-map input replay.** Capture page backlog, first-map shared queue snapshot, and input enqueue/dequeue times. Compare ten inventory open/close actions frame by frame on the map. Static build coverage for single-merge small batches is fully validated. Cross-map empirical testing is detailed below.
- [x] **Input sampling by phase and scheduler resumption.** The [first map retest](../docs/release-criteria.md#resuming-the-scheduler-and-sampling-character-selection) covers the intervals from double-click release to connection, from connection to fade and from fade to first map frame. Cold and warm map entry took 5.906 and 3.236 s. Maximum pointer dequeue times were 34.05 and 13.95 ms. The inventory appeared 415 and 448 ms after the first map frame. The first sample that failed the queue check remains on record.
- [x] **Handle accumulated input.** Merge outdated pointer movements and verify press/release, focus, and one-time operations before and after scene transitions. Prevent post-map accidental touches or keyholding. Isolate, merge, and drop unprocessed events. Clearing the queue does not improve statistical accuracy. [Ludibrium round-trip testing](../docs/release-criteria.md#loading-input-on-a-round-trip-through-ludibrium) covers eight map transitions, with page and game counts matching. All first-frame transitions show zero backlog. Brightness judgment from two screenshots remains uncertain. Additional validation is performed via title bar sampling.
- [x] **Exception recovery and re-login replay.** [Recovery upon returning to login server](../docs/release-criteria.md#exception-recovery-on-return-to-the-login-server) reproduces the uncompiled exception cleanup entry point. After completing 24 entry points, both replays confirm error prompts, exits, same-origin re-login, and normal return to login server. The first replay experienced one audio dropout. front-end retesting showed no dropout. Automatic response verifies only dialog box events.
- [x] **Short polling vs. mixing comparison.** [Polling vs. sharding comparison](../docs/release-criteria.md#foreground-polling-and-background-time-slices) retains original clipping evidence. Fixed frontend regression test first map frame: 4.841 / 3.156 seconds, inventory key dequeue median: 2.30 / 1.31 ms. Background pre-load shard max: 57.60 ms, idle max frame: 99.23 ms. The default Wasm build now enables short foreground polling and peak compression.
- [x] **Regression and reporting.** The [round-by-round summary and limitations](../docs/release-criteria.md#background-property-indexing) cover the scenarios below. Keep separate build IDs and failed samples for each round. Rerun all scenarios on one release candidate before release. Repeat cold starts, same-origin restarts, rapid character selection and custom WZ scenarios with the same device, map, character and server state. Sample throughout loading. Report median, P95 and maximum dequeue latency, time to the next frame and actual visible response. Check map changes, repeat login, exception recovery, audio and steady-state frame times. Record results and trade-offs for each round in the [performance report](../reports/performance.json) and [acceptance record](../docs/release-criteria.md).

### S9 — Build Independence

**Goal** — A clean checkout of one C++ source revision builds both a macOS arm64 executable and a browser Wasm module. Developers need only the documented toolchains and pinned source dependencies. Players supply the 17 WZ files at runtime. No original game or Windows files are required to compile either target.

Run either command at the repository root after [toolchain setup](../tools/s9/README.md).

```sh
./build.sh macos-arm64
./build.sh wasm
```

#### S9.1 — Separate translation from ordinary builds

- [x] Move input staging, PE analysis, x86 translation and regeneration into an explicit maintainer workflow. Record the input identities, translator revision and generation options. Ordinary builds must never invoke this workflow, including on a cache miss.
- [x] Provide two build entry points with separate output directories. Document the macOS SDK, Apple Clang, Emscripten, CMake, Ninja and supporting tools. Pin and bootstrap source dependencies including recomp-kit and zlib.

#### S9.2 — Persist the complete C++ source tree

- [x] Version the translated main program and module C++ sources, headers, dispatch tables, entry lists, NLS tables and target configuration. Replace dependencies on ignored S3/S4 output directories with source-relative paths.
- [x] Verify deterministic regeneration against a manifest. Changes to the runtime, backends or translated C++ must compile without regenerating or overwriting the source tree.

#### S9.3 — Represent initialization data in source

- [x] Generate portable C++ definitions for required EXE and DLL initializers, guest memory layout, imports, exports, TLS, resource tables and instruction references. Verify initialized memory and zero-filled regions against the pinned reference in the maintainer workflow.
- [x] Replace the build-time PE readers in [initial-data.cmake](../runtime/initial-data.cmake) and [modules.py](../tools/s7/modules.py) with shared source inputs. A missing EXE must never trigger a download. Do not require a prebuilt `remaple.data`, binary snapshot, original file encoded as an array, or previously compiled objects.
- [x] Review provenance and redistribution permissions for generated code and data before publication. Keep original files and private reference fixtures outside the repository.

#### S9.4 — Remove remaining file dependencies

- [x] Replace native DLL staging and the XP `kernel32.mapped` dependency with source-built runtime support. Remove assumptions about local disk images, sibling repositories and developer-specific paths.
- [x] Separate WZ import metadata from [index.py](../tools/s7/index.py) archive scanning. Build both clients without reading WZ files. Preserve custom WZ support, missing-file diagnostics and same-origin cache reuse at runtime.

#### S9.5 — Prove both targets build from scratch

- [x] Build each target in a separate fresh checkout with empty caches and no original inputs, pre-generated local directories or binary downloads. After dependency setup, disable network access during compilation and linking. Record the source revision, tool versions, commands and output hashes.
- [x] On Apple silicon, verify the Mach-O arm64 architecture and launch the native client. Validate the Wasm module and load it with the matching JavaScript and WebGPU host in Chrome. Supply WZ files only after both builds have passed.

[Clean-build evidence and launch checks](../reports/s9/builds.md)

#### S9.6 — Verify gameplay and performance

- [x] Compare both builds with their pre-S9 baselines on the same hardware, server, character, map and WZ set. Exercise login, character selection, first map, movement, inventory, NPC dialogs, channel changes, map changes, audio, logout and re-login.
- [x] Repeat cold and warm browser runs. Record first animation time, first map time, pointer and key queue latency, frame times, memory and audio gaps. Preserve the [S8.5 baseline](../docs/release-criteria.md#default-wasm-build-with-first-map-optimizations) and report the existing warm-start miss separately from any new regression.
- [x] Check the first-map targets of under 5 s cold and 3 s warm, maximum loading pointer queue under 50 ms and median stationary key queue under 5 ms. Retain failed runs and compare native performance with its own baseline.

[Gameplay and performance comparison](../reports/s9/gameplay.md) · [Measurements including misses](../reports/s9/measurements.json)

The first-map checks are complete. S9 Chrome took 5.085 and 3.651 s cold, 3.498 and 3.262 s warm. The warm goal remains open, and one cold run missed. Both input limits passed. Native warm timing varied across runs. The experimental native flags and scheduler changes were discarded.

**Acceptance** — Both targets compile and link from the same versioned source tree without original binaries, WZ archives, disk images or a separate generated-data download. Attach clean-build logs and matched gameplay and performance results. Investigate and resolve any new regressions before closing S9.

### S10 — Retro Gaming Site integration and reproducible delivery

#### S10.1 — GitHub Actions and Web releases

Publish **one downloadable client**, `ReMaple-web.zip`, through [GitHub Releases](https://github.com/MapleRecompile/ReMaple/releases). Keep macOS arm64 available as a source build. GitHub Packages, separate Wasm downloads and native binaries are outside this release workflow.

| Event | Checks and Web build | Publication |
|---|---|---|
| Pull request or push to a development branch | Run on code changes | Actions artifacts only |
| Push to `main` | Run on code changes | Update the rolling `nightly` pre-release after the build and Ubuntu smoke test pass. Windows and macOS run independently |
| Push a version tag matching `v*` | Always build the tagged revision | Publish that tag after all three platforms pass |
| Manual dispatch | Always run | Build only by default, with an explicit option to refresh Nightly from `main` |

**Implementation status** — The [workflow](../.github/workflows/web.yml) and [packaging tools](../tools/s10/README.md) are implemented. Checks below track implementation. The first hosted run and public release remain external acceptance steps. Publication requires the repository variable `REMAPLE_RELEASE_APPROVED=true` after the rights review.

**Build and verification**

- [x] Add a GitHub Actions workflow under `.github/workflows/`. Skip documentation-only and screenshot-only changes on branch and PR runs. Include changes to workflows, configuration, dependencies and packaging scripts.
- [x] Configure the Linux job to start from a clean checkout. Pin the Emscripten 7.0.5 toolchain and install CMake, Ninja, Python and Node.js. Run `python3 tools/s9/bootstrap.py wasm` and `./build.sh wasm`. Verify that a cache miss requires no original EXE, DLL, XP image, WZ archive or private fixture.
- [x] Verify the generated source inventory and initializer digests. Run the fixture-independent Python and JavaScript tests, validate the Wasm module and check that its matching JS loader can load it. Keep diagnostic logs and symbols in short-lived Actions artifacts.

**Standalone Web package**

- [x] Stage the matching Wasm and JS, browser assets, WZ index, local server, WebSocket-to-TCP gateway, locked runtime dependencies, `config.json`, `start.bat`, `start.sh` and an English quick start under one `ReMaple-web/` directory. Include the commit ID and build version inside the ZIP.
- [x] Read connection settings at startup. Users can edit the server IP and port, then restart without recompiling. Document these defaults in the shipped configuration.

  ```json
  {
    "server": { "host": "127.0.0.1", "port": 8484 },
    "web": { "port": 8080 }
  }
  ```

- [x] Bind the local Web server to loopback. Handle login and channel transfers through the gateway, restricting destinations to authorized game endpoints. Test custom login ports, channel changes, reconnects and unavailable servers.
- [x] Support Windows, macOS and Linux launchers. Check prerequisites, prepare dependencies, start the server with the required browser isolation headers and open the browser. Keep a stable local origin and browser profile so the 17 user-supplied WZ files can be reused across restarts. Support replacement archives and actionable missing-file errors.
- [x] Extract the ZIP outside the checkout and smoke-test the launchers, HTTP routes, MIME types, cross-origin isolation, Wasm loading and resource picker. Verify that the package excludes game archives, original binaries, credentials, private endpoints, certificates, caches and debug symbols. Use authorized local fixtures for separate gameplay checks covering login, first map, channel transfer and a warm restart.

**Release and acceptance**

- [x] Give only the trusted release jobs permission to write repository contents. Publish the exact tested ZIP after all required jobs succeed. Prevent older runs from overwriting newer Nightly builds and preserve the last working download on failure. Gate the first public release on redistribution approval.
- [x] Keep stable tags versioned and Nightly marked as a pre-release. Record the commit and ZIP SHA-256 in the release notes. Verify the published download against that digest. Link to Releases from the root README until Nightly is available.

**Acceptance** — A player can download the ZIP, edit `config.json`, run the launcher and select 17 WZ files without cloning the repository or installing a compiler. A second launch reuses the cached archives. A failed build leaves the existing release intact.

**Local evidence (2026-12-14)** — A fresh macOS checkout fetched the pinned dependencies and compiled all 1,039 Wasm build steps with an empty Emscripten cache. The 98 MiB ZIP ran outside the checkout. Chrome loaded the generated JS and Wasm, rejected missing archives, and passed the audio memory check. A local Cosmic session imported 17 WZ files, entered a map, transferred from channel 2 to 1 and returned to login. Restarting the browser and launcher reused all 17 files without selecting them again. Loopback tests exercised custom ports, rejected routes, unavailable channels and reconnects. Release simulations covered failed uploads, download verification, rollback, superseded builds and stable tag protection.

**First publication** — Check the hosted Ubuntu build and browser test. Review Windows and macOS launcher results independently. Confirm redistribution rights before enabling publication. After a successful release, verify the [fixed Nightly download](https://github.com/MapleRecompile/ReMaple/releases/download/nightly/ReMaple-web.zip) and switch the root README download link from the Releases page to that asset.

#### S10.2 — Retro Gaming Site integration

- [ ] Integrate the tested S10.1 Web package into the site and document resource validation, installation and startup. Validate from a clean checkout without files left over from development machines.
- [ ] The website loader explicitly separates file preparation, code compilation/loading, resource mounting, server connection, and game startup phases.
- [ ] Import user resources based on locked manifest or use the actual distributable resource scheme of the project. Reject mismatched files. Retain recoverable missing file warnings.
- [ ] Local settings and caching are distinguished by profile/resource version. Character progress is stored in the Cosmic database and browser images/resource caching should not be referred to as character archives.
- [ ] Provides site maintainers with version information, browser requirements, supported content, failure reporting and reproduction guidance.
- [ ] Using the 17 WZ resources from Section 11 as the baseline for resource volume, measure bytes downloaded for first screen and first map, total distribution volume, and hot cache hit rate, then determine the R2 layout.
- [ ] Retain the original v64 path for reference. The new static version will be validated through independent builds and page entry point acceptance criteria. Actual deployment strategy will follow deployment task execution.

__Deliverables__  website integration package, reproducible build instructions, support matrix, release acceptance record, version and resource manifest.

__Acceptance__  A clean environment produces consistent code and recorded builds. Real page cold/start and warm/start can successfully enter the game. Character state is correctly preserved upon exit and re-login. Resource errors and service unavailability are clearly diagnosed.

## 7. Extensions

### E1 — Fully local Cosmic server

The initial version from the baseline to browser acceptance used existing VPS. If offline operation is later required, it will be evaluated to run Cosmic and the database within a Linux guest inside the browser.

Unify `SocketBackend` to retain three implementations:

| Backend | Stage of use | Connection path |
|---|---|---|
| `NativeTcpBackend` | Native debugging and validation | Native → VPS Cosmic TCP |
| `WebSocketBackend` | Initial browser integration | Browser WSS → TCP Gateway → VPS Cosmic |
| `V86GuestBackend` | Fully local extension | TCP listener inside browser connecting to Linux guest |

The upstream v86 `tcp_terminal.html` example demonstrates accessing a guest TCP listener from JS via a network adapter, serving as a starting point for investigating a third backend. Verification of user v64 branch, adapter type, multi-connection/stream control, and channel migration is required—direct assumptions of support are not valid. [S12]

Local server acceptance must cover database persistence, service readiness detection, recovery after browser closure, and resource consumption. If the Linux guest still uses v64 dynamic translation, it falls within the server execution environment and does not impact client AOT metrics. Performance and counter data for both must be separated.

### E2 — Incremental recovery of readable C++

**Goal** — Recover maintainable C++ from verified v083 AOT code one function at a time. Keep the client runnable while recovered methods and translated callers coexist. Aim for readable classes and methods (L3) in gameplay code. Consider independent C++ modules (L4) only after their dependencies have been verified. Recovery does not promise the original spelling, source structure or a byte-for-byte rebuild of the original compiler output.

E2 is an optional workstream. It does not gate S9 or S10. Preserve the S9 clean build contract throughout. Checkmarks refer only to the scope described on that line. Existing fast paths provide comparison points. A passing offline model alone does not enable a replacement.

#### Implementation status — 2026-12-20

| Stage | Verified scope | Remaining work |
|---|---|---|
| [E2.0 database](../reports/e2/database.md) | Seven analysis tables, 98,088 function proposals, 3,380 alternate candidates, 19 EXE layout prefixes, 53 EXE/DLL labels verified twice | Verify candidate entries, inheritance and ownership across more classes |
| [E2.1 generation](../reports/e2/accessors.md) | Scalar reader, 232 getters, [normal-flow SSA](../reports/e2/flow.md) for 52 EXE functions, 58 constants, packet growth loop, one S2 switch and six VC6 frame maps | Broader type propagation, linked switches, exception dispatch and continuation recovery |
| [E2.2 core](../reports/e2/views.md) | Strings, packets, array capacity, list and map operations, player references and block pool | Generalize the observed specializations, verify concurrent ownership and unwind |
| [E2.3 resources](../reports/e2/reader.md) | Opt-in scalar reader, 192 linked comparisons and 1,096 file reads per target, Native cache files, child teardown, [Canvas ARGB4444 pixels and sprite rows](../reports/e2/graphics.md) | Full archive and PCOM lifetimes, graphics device, continuous audio and frame parity |
| [E2.4 gameplay](../reports/e2/field.md) | [UI hints](../reports/e2/hints.md), portal and player lookup, skill lookup, quest filtering, reference lifetimes, [equipment predicates and weapon moves](../reports/e2/equipment.md) | Broader dispatch parity, movement, character and monster behavior, inventory mutations, equip actions and casting |
| [E2.5 independence](../reports/e2/hints.md#e25-refresh-policy-boundary) | Standalone move rules, equipment predicates, hint refresh, cache codec and pixel operations with adapter tests | Full dependency inventory and integrated scenario parity before awarding L4 |

The Native title run exercised 752,498 recovered reads. A local character run reached inventory and two map changes using a server warp. A separate Native T06 replay used ordinary portals from 220010300 to 220010200 and back in both modes. The recovered process handled 934,969 reads through the candidate. Both mapped Map.wz from offset zero for 638,428,788 bytes. These checks establish travel and mapping identity. Monster state and frame equivalence remain unverified. Both client targets built locally and passed [isolated source builds](../reports/e2/reader.md#isolated-source-builds) at separate commits. The Wasm binary digest differs from the workspace replay. Performance tests and frame-time reporting are deferred while other sessions run.

See [the E2 maintainer commands](../tools/e2/README.md) to reproduce the functional checks. Use [the reader report](../reports/e2/reader.md) for build prerequisites, route controls, replay and rollback. Keep the reader opt-in. Chrome also completed both ordinary portal runs with all archive reads on the Wasm paged path. The first Chrome replay had zero candidate hits. After staging scalar bytes through S7, the [paired browser replay](../reports/e2/reader.md#chrome-paged-candidate-verification) recorded 965,667 recovered reads and 814,674 S7 fallbacks in recovered mode. All 12 browser mix samples matched the expected BGM. Paired frames differed at all three stops. Next, isolate the pixel differences with synchronized game state and track per-object release.

#### Recovery levels and scope

Assign a level to each reviewed function for a specific module version. Track deployment status separately for each target. A readable candidate can still be disabled.

| Level | What a reviewer can verify |
|---|---|
| L0 | The translated instruction sequence has a stable guest entry and reference implementation. |
| L1 | Expressions and local values replace most explicit register operations. Remaining CPU effects are accounted for. |
| L2 | Parameters, return values, local types, field offsets and structured control flow are documented and tested. |
| L3 | Named methods express domain behavior through typed guest views. The entry adapter preserves the guest ABI. Evidence supports the claimed class relationships. |
| L4 | A complete module runs through explicit C++ interfaces without guest registers or guest layout assumptions inside it. Record this level for the module as a whole. |

For L0–L3, preserve the original guest address, object layout, calling contract and differential samples. A guest pointer is a 32-bit address even on arm64. Access fields through checked guest memory operations. Never place a host C++ object, native pointer, compiler vtable or standard container in storage still used by translated code.

#### E2.0 — Establish a shared type and symbol database

- [x] Reimport the seven local analysis exports twice as proposals. Validate reviewed reader facts and layout prefixes, reject stale identities and verify repeated label imports in disposable projects.
- [x] Index locked EXE byte ranges, record candidate interior entries with source categories and verify deterministic output. Publish EXE offsets and claims for the field models.
- [x] Share range and alternate entry checks between the full inventory and 48 named graphs. Verify identity across synthetic rebasing. Attach per-return register and stack claims with RVA witnesses.
- [x] Import functions, basic blocks, CFG edges, globals, imports, indirect targets and vtables from `analysis/`. Verify [two identical imports](../reports/e2/database.md#reproducible-analysis-import) and rollback after a late failure. The analyzer files have no authenticated binding to the executable.
- [x] Identify EXE function proposals by locked module identity and RVA. Record the observed guest PC, code version, covered ranges and known alternate candidates. Verify identity across renames and synthetic rebasing. Unobserved indirect entries remain possible.
- [x] Validate the three packet reader bodies before standalone layout export. Keep the packet name and layout sources. Reject conflicting types, symbol addresses and duplicate packet entries before merging either table. Repeated staging matched across 15 files with six unchanged generated headers.
- [x] Separate [reader argument names from verified stack loads](../reports/e2/database.md#reader-stack-evidence). Preserve the unused slot as an inference and leave its load width unknown. Reject incomplete reviews before publication.
- [ ] Store calling convention, argument locations, stack cleanup, return values, register effects, object size and alignment, field offsets and widths, base offsets, virtual slots, ownership and lifetime where known. Keep unknown regions opaque.
- [ ] Give each claim its own status. Use **evidenced** for facts supported by an identified source, **inferred** for interpretations, and **unknown** for unresolved details. For example, a four-byte load at a fixed offset can establish access width without establishing a field name, signedness or ownership. Record the source location, trace or fixture and review history. Preserve conflicting interpretations for review.
- [x] Export reviewed facts to Ghidra, the analyzer, C++ declarations and the dispatch manifest from the reviewed pilot records. Import analyzer changes as proposals. Reject incompatible offsets, unaccounted overlaps and stale module versions before publishing generated declarations.

**Acceptance** — Reimport and export the pilot twice with identical results. A rename preserves the entry and its samples. A conflicting layout or changed module identity produces a diagnostic and leaves the last reviewed mapping intact.

#### E2.1 — Generate readable, compilable candidates

- [x] Regenerate the locked scalar paths deterministically and replay them against the translated function. Scan linked EXE entries for single-load getters and verify accepted candidates on both targets.
- [x] Build instruction graphs, normal-flow SSA and natural loop membership for the 48 named EXE entries. Generate the guarded growth loop for the output packet.
- [x] Generate the eight-way S2 switch at 0058e12b and compare 60 inputs on each target. Keep the S9 dispatch inventory unchanged.
- [x] Associate six cleanup states with five reviewed frames. Check 132 cleanup sequences, 88 draw faults, eight player comparison faults and 27 skill assignment faults on each target. One call site still has unknown state.
- [x] Seed 22 inferred receiver types. Follow 43 SSA pointer values and annotate 24 exact field accesses. Record 55 near returns and 17 candidate argument accesses at known stack offsets.
- [x] Extend [flow analysis](../reports/e2/flow.md#move-and-buffer-graphs) to 52 entries and 1,470 instructions including the move caller and buffer cleanup. Record nine unknown call states separately.
- [x] Verify the 31-byte [VC6 setup helper](../reports/e2/flow.md#vc6-stack-setup) before propagating stack offsets. Identify 27 argument sites and decline a changed helper.
- [x] Track normal-flow liveness of the six arithmetic flags at 1,348 instructions. Retain all flags at unresolved boundaries and keep whole EFLAGS in SSA.
- [x] Preserve register and memory inputs at unresolved SSA boundaries even when a local successor kills them. Check a conditional external exit and an SEH candidate. Rebuild all 52 graphs with 697 phi nodes.
- [x] Record [46 exception paths at 44 calls](../reports/e2/flow.md#exception-path-origins) with ordered actions, normal continuations and the two SSA sources of nine unknown states. Distinguish unknown actions from an empty cleanup list.
- [ ] Start with the existing [S2 analysis and generation tools](../tools/s2/). Build a per-function CFG with call, return, exception and continuation edges. Identify stack slots, register definitions, live flags and memory effects. Preserve a mapping from each transformed region to its guest PCs.
- [x] Track [partial register values](../reports/e2/flow.md#partial-register-values) through byte and word writes, shifts, extensions and joins. Keep 14 partial values separate from 58 whole constants in the 52 reviewed graphs.
- [x] Distinguish [18 incoming stack reads](../reports/e2/flow.md#incoming-stack-reads) from five stores and four reads across calls. Record SSA destinations and preserve the blocking PCs in the stack export.
- [ ] Convert local values to SSA, propagate constants and reviewed types, simplify expressions and recover parameters. Preserve access order across possible aliases, calls and faults. Use explicit widths and helpers for x86 wraparound, shifts, unaligned loads and floating-point behavior.
- [x] Identify [21 conditional regions](../reports/e2/flow.md#conditional-regions) and independently traverse all 49 arm paths. Keep the other 113 branches explicit, with target addresses and rejection reasons.
- [x] Generate the [six weapon classification paths](../reports/e2/equipment.md#weapon-classification-paths) at 00460aa0. Map all 25 instructions and check 1,006 results and path lengths per target.
- [ ] Recover branches, loops and switches where the CFG supports them. Keep unresolved transfers explicit. Leave an entry on AOT if control flow, exception handling or side effects cannot be represented safely. Report the unresolved PC and reason.
- [x] Bind the [reader source map](../reports/e2/reader.md#scalar-source-map) to the code and generated header hashes. Account for all 57 decoded PCs and verify the six supported paths on Native and Wasm.
- [ ] Emit a typed function body, a separate guest entry adapter, a source map and a list of unresolved assumptions. Compile candidates for Native and Wasm. Keep reviewed handwritten code outside generator output and retain the original AOT entry.

**Acceptance** — Regenerate the pilot deterministically, compile both targets and compare the candidate with the forced AOT path. An unsupported fixture must remain executable through its previous route without a stub or a fabricated return.

#### E2.2 — Recover foundational types

- [x] Exercise observed string, list, map, packet, byte array and pool operations against the fixtures listed in the core report. Keep unsupported ownership paths on AOT.
- [x] Compare [126 fresh output constructions](../reports/e2/views.md#fresh-output-construction) and 160 buffer releases per target. Verify the 16-byte constructor prefix, special empty case and allocation failure.
- [x] Compare six raw payload count getters at payload minus four across 336 cases per target. Keep the unit opaque.
- [x] Replay 92 array capacity getters, player reference release, 252 index reconstructions and 5,938 map lookups on both targets.
- [x] Compare 16 repeated player reference resets and 34 skill assignments per target, including same-slot assignment and final destruction.
- [ ] Confirm candidate types against v083 call sites and memory traces. Investigate narrow and wide `ZXString`, `ZArray`, `ZList`, `ZMap`, `ZRef`, `ZAllocEx`, and the data layouts of `CInPacket` and `COutPacket`. Treat these names as hypotheses until supported by evidence.
- [ ] Begin with read-only views for length, indexing and iteration. Add mutation, allocation, copying, destruction and reference counting only after identifying the guest allocator, ownership transfers and error paths.
- [ ] Test empty and shared objects, embedded zeroes, character widths, growth, aliasing, self-assignment, final release and allocation failure as applicable. For packet views, verify field widths, byte order, cursor movement and truncated input using recorded fixtures.

**Acceptance** — Exercise objects created by translated code through recovered accessors and vice versa for supported mutations. Compare guest bytes, allocation and release events, return values and exceptions. Document unsupported operations and retain their original routes.

#### E2.3 — Pilot resource recovery, then expand to graphics

Start with E2.0 and E2.1 on one resource entry before expanding the type inventory. The pilot covers the in-memory read operation at `NameSpace.dll` guest PC `0x1005bb9c`. Its scope is narrower than the full WZ subsystem.

- [x] Trace the [dispatcher](../runtime/startup.cpp), [Native scalar reader](../runtime/resources/archive-read.cpp) and [Wasm paged reader](../platforms/wasm/archive.hpp). Record the entry bytes, six stack arguments, cursor storage, end address, destination, requested count, optional count output and return convention. Leave unused arguments unnamed until identified.
- [x] Capture deterministic inputs before dispatch. Begin with ordinary, disjoint, in-range reads of 1, 2 and 4 bytes. Separate the read operation from stack decoding, guest writes and CPU return handling. Compare with translated instructions while bypassing existing shortcuts for this entry.
- [x] Exercise zero-length, three-byte, larger, short and end-of-stream reads, absent count output, overlapping buffers, invalid ranges and changed code. For cases outside the supported domain, verify that the candidate declines before mutation and the previous route receives the untouched state. Expand support only with corresponding samples.
- [x] Preserve the Wasm large-view handler for paged addresses. Use equivalent materialized bytes for reference comparisons and test page crossings, final partial pages and read failures through the platform adapter. Extend [the existing I/O fixtures](../tools/s8/io.test.cpp). Never pass a virtual file offset to an ordinary guest memory load.
- [x] Compare the ARGB4444 pixel and sprite operations with translated Canvas routines. Check malformed WZ records and Native cold, warm, relocated and stale synthetic cache files. Exercise deferred object rebinding and BSTR allocation failure with modeled PCOM callbacks. Live in-game destruction remains open.
- [x] Compare [65,536 full-color mixes, 65,536 conversions and 1,080 rectangle fills](../reports/e2/graphics.md#full-color-and-conversion) per target with synthetic tables. Verify padding and guard bytes. Keep device behavior outside the offline comparison.
- [x] Compare 1,096 reads from 17 locked WZ files per target. Verify closure before reading, page invalidation on unmap and address reuse. Retain the Wasm paged route.
- [x] Compare 27 archive interface assignments, 180 child creation cases, 48 deferred bindings and 512 teardown cases per target. Follow four Native warm-cache child lifetimes through the translated destructor and free-list return.
- [x] Verify Native T06 with the same synthetic character, ordinary portals, archive mapping and clean exit in both reader modes. Compare route counts separately from the offline portal lookup model.
- [x] Verify both browser T06 modes with isolated characters, two ordinary portal events, 16 matching archive views, route reports and clean guest exits. Both sessions used only paged reads.
- [x] Stage paged scalar bytes without guest writes on rejection. Compare 518 accepted and 578 declined reads on each target. Verify seven cold login control pixels per Chrome mode and require positive paged scalar coverage only in recovered mode.
- [x] Sample the guest frame and game mixer twice per stop in both browser modes. Compare BGM against the locked sound and report exact pixel differences in the [reader report](../reports/e2/reader.md#chrome-scene-samples). Frame parity remains open.
- [x] Run T10 storage recovery with 17 cold imports and 17 warm hits in Chrome. Reject eight invalid selections and verify one-file restoration. Check Native missing-file rejection separately.
- [x] Validate [WZ index alias rejection](../reports/e2/reader.md#index-alias-checks) before clearing the destination. Check both key widths and 40 rejected Native adapter calls across eight cache sessions.
- [x] Check [Native cache lifetime across guest calls](../reports/e2/reader.md#cache-lifetime-across-guest-calls). Reject stale row publication and cursor writes after nested remapping, stream replacement or a changed limit in nine callback cases.
- [x] Exercise [all nine Native index continuations](../reports/e2/reader.md#native-index-continuations) cold and after relocation. Decline ambiguous archive identity and preserve the old links on unexpected clear returns.
- [x] Replay [nine translated growth fragments](../reports/e2/reader.md#nine-translated-growth-fragments) on both targets with 1,134 growth comparisons and 26,714 lookups each.
- [x] Restore [growth loop exit registers](../reports/e2/reader.md#growth-loop-exit-state) and compare both callback and tail states. Reproduce the final rotate stack and verify all 64 KiB in each of 1,134 cases per target. Verify [instruction and backedge deltas](../reports/e2/reader.md#growth-traversal-accounting) against the translated loop on both targets.
- [ ] After the pilot, follow dependencies through WZ indices, resource lookup, object interfaces, Canvas and sprite operations. Compare resource identity, stream positions, decoded bytes, cache lifetimes and rendered pixels as appropriate.

**Acceptance** — Deliver one reviewed reader with a reproducible differential corpus, per-target route counts and a tested disable switch. Run T01 and T06 with recovery on and off, then T10 for resource failures. Report which reads reached the candidate, stayed on AOT or used platform handling. A run with zero candidate calls cannot validate that candidate.

#### E2.4 — Recover gameplay by dependency

- [x] Follow the anchored hint call sites. Replay 315 message cases and five list lifecycles per target with ordered callback checks.
- [x] Compare 306 portal lookups, 90 player lookups, 70 skill lookups and 364 quest filter cases per target. Verify borrowed return identities and callback order before considering promotion.
- [x] Compare 5,030 equipment classifications, 2,448 saddle mask cases and 772 riding queries per target, including state replacement during acquisition.
- [x] Check three opt-in equipment predicates against 3,018 full register and arithmetic flag comparisons per target. Verify 1,536 linked samples per target in original, recovered and off modes at six continuations.
- [x] Compare 1,224 mixed saddle builder calls and 14,400 builder-to-reader checks per target, including duplicate and out-of-width mask bits.
- [x] Exercise the inventory and equipment windows before T06 on Native and Chrome. Match [166 ordered classifications across four sessions](../reports/e2/equipment.md#worker-order-and-four-session-replay) and replay the 664 captured inputs on both targets. Window pixels still differ. NPC interaction and chat remain open.
- [x] Verify [four weapon moves and a fresh 12-row inventory save](../reports/e2/equipment.md#four-session-weapon-round-trip) in each of four Native and Chrome sessions. Only category predicates switch modes.
- [x] Compare 2,520 move eligibility cases and 360 caller traces per target offline. Check both independent unwind states at 438 callback observations per target and compare 160 buffer releases through the pool. The move candidate remains offline.
- [x] Replay 60 calls from [five translated fragments](../reports/e2/equipment.md#five-direct-caller-continuations) and compare 96 virtual context lookups per target. Compare complete buffers at the local observer for all 54 accepted requests in the 360-case matrix.
- [x] Confirm [two live continuations and 300 saved numeric attributes](../reports/e2/equipment.md#cross-client-call-and-save-evidence) on Native and Chrome in both category modes. Full window parity and live substitution of the move caller remain open.
- [x] Verify [T03 walking, jumping, landing and input release](../reports/e2/field.md#t03-walking-and-jump) after T06 in four isolated runs. Record coordinate differences.
- [x] Verify [T03 ladder grab, ascent and descent](../reports/e2/field.md#t03-controlled-ladder) on Native and Chrome in both category modes with monsters omitted on the test map. Knockback, timing, ropes and movement recovery remain open.
- [ ] Use the call graph and scenario traces to select small groups of functions. Start with UI windows and callbacks, then map and movement logic, characters and monsters, inventory and equipment, skills and other gameplay systems. Revise the order when dependencies require it.
- [x] Verify [weapon entry state](../reports/e2/equipment.md#weapon-entry-adapter) on both targets. Check 1,006 CPU and stack results per target, exact instruction thresholds and all 60 single-byte code changes.
- [x] Invoke the [translated weapon caller](../reports/e2/equipment.md#translated-weapon-caller) at 008c470d in both linked clients. Compare 256 nested calls per mode and target, including both return slots and caller decisions.
- [x] Extend [mixed equipment replay](../reports/e2/equipment.md#mixed-equipment-replay) to accept the original weapon caller continuation and integer kind alongside boolean category events. Exercise both targets.
- [x] Trace [weapon changes during the four moves](../reports/e2/equipment.md#weapon-observations-during-moves) and verify the two observed direct CALL sites. Native reached both fresh saves. Its first pair differed by one final event.
- [x] Replay [four observed weapon callers](../reports/e2/equipment.md#four-observed-weapon-callers) through the consuming branch in 1,400 pairs per target, including 400 skipped calls. Chrome's live pair differed at event index 5.
- [x] Align [Native pointer motion](../reports/e2/equipment.md#native-pointer-alignment) with the browser before double clicks. Match 25 ordered weapon events in the Native pair and replay all 50 inputs on both targets.
- [ ] Establish full weapon event parity across both modes and clients, including calls outside the four moves. Keep extra or missing events visible.
- [ ] Move domain expressions into named methods while isolating stack access and register updates in adapters. Verify class boundaries, inherited offsets, virtual dispatch, callbacks and destruction across mixed AOT and recovered callers.
- [ ] Freeze inputs, time, map and character state. Pair movement with T03, inventory and UI with T04, combat with T05, transitions with T06 and cleanup with T08/T11. Use T12 when its deferred fixtures become available. Record gaps separately.

**Acceptance** — For each promoted group, attach call-site evidence, differential results and scenario comparisons for observable state, event order and resource lifetime. Keep intentional behavior changes in the separate patch manifest.

#### E2.5 — Optional module independence

- [x] Separate the hint refresh decision from guest memory and test the adapter with the translated fallback forced in a separate process.
- [x] Separate Canvas pixel arithmetic and bounded row operations from guest register handling. Test standalone surfaces and force both substitutions to decline through the Canvas override.
- [x] Compile equipment predicates without guest headers and check every mask bit against all 100 mount suffixes on both targets.
- [x] Compile [move rules](../reports/e2/equipment.md#standalone-move-rules) without guest headers on both targets. Verify ten standalone scenarios and rerun eligibility and caller comparisons via the adapter.
- [x] Export [static call boundaries](../reports/e2/flow.md#e25-static-boundaries) for the 48 named entries, including 52,305 incoming edges and 101 possible exception sites. Keep 30 unresolved transfers explicit.
- [x] Generate [standalone scalar read planning and decoding](../reports/e2/reader.md#standalone-scalar-reads) without guest headers. Check 588 cases on each target, replay the adapter and verify both mapping paths with 17 locked archives.
- [x] Separate [WZ bucket order](../reports/e2/reader.md#standalone-bucket-order) from guest storage. Exercise 48 cold and warm pairs per target and recheck translated growth and lookup behavior.
- [ ] Inventory every inbound and outbound call, indirect entry, callback, shared allocation, retained guest pointer, exception and thread boundary. Define C++ interfaces with explicit ownership and error handling.
- [ ] Move storage behind those interfaces only when no unconverted caller can observe a changed layout or lifetime. Keep conversion at the boundary and retain the compatible implementation for rollback.
- [ ] Build and test the module without an X86 context or guest memory dependency, then replay the same scenarios through the integrated client on both targets.

**Acceptance** — Award L4 only with a reviewed dependency inventory, standalone tests, integrated parity and a demonstrated rollback. A module with unresolved guest aliases remains at L3 or below.

#### Dispatch, differential testing and rollback

Use [the rotate helper](../runtime/field-rotate.hpp) and [S6 dispatch checks](../tools/s6/dispatch-check.hpp) as examples of preserving CPU state and scheduler accounting. Generalize the checks per entry without assuming that a fast path is a complete reference.

| Mode | Execution contract |
|---|---|
| Original | Force the translated implementation for the selected entry on valid AOT inputs. Bypass its replacements and record which path actually ran. |
| Recovered | Check module identity, entry, code version, memory and scheduling preconditions before any mutation. On rejection, follow the existing compatible route. |
| Differential | Replay the same captured state in isolated reference and candidate runs. Compare outcomes and retain the smallest reproducible mismatch. |

- [x] Resolve reader overrides in entry, module and global order. Replay individual scalar inputs and report the first differing output. Verify the diagnostic with a deliberately changed byte in a temporary build.
- [x] Share global, module and entry selection across the NameSpace reader and three EXE predicates. Validate generated entry identities, direct caller continuations, per-entry fallback and the existing default route.
- [x] Replay [individual move cases](../reports/e2/equipment.md#replay-diagnostics) and report the first trace divergence. Verify a temporary one-bit difference on both targets.
- [x] Verify [576 linked reader dispatches](../reports/e2/reader.md#linked-dispatch-and-rollback) each on Native and Chrome. Compare the original and recovered routes and force 192 budget fallbacks per target with restored CPU and guest bytes.
- [x] Check [WZ growth code identity](../reports/e2/reader.md#growth-code-identity) before and after clearing. Verify 986 bytes including the translated clear against the locked executable and exercise changed code before and during the callback.
- [x] Resolve [Native WZ growth overrides](../reports/e2/reader.md#growth-mode-selection) for nine EXE entries. Exercise original bypass, existing cache behavior and recovered cold and warm plans. Report decisions per entry.
- [x] Replay [54 Native growth dispatches](../reports/e2/reader.md#native-growth-dispatch-replay) through the cache adapter. Check actual rotate calls, original bypass after caching, checkpoint fallback and one clear and release per run.
- [x] Verify [linked weapon dispatch](../reports/e2/equipment.md#linked-weapon-dispatch) on arm64 and Chrome/Wasm. Exercise 512 inputs at two verified CALL continuations per target in original, recovered and off modes.
- [ ] Select modes globally, per module and per entry. Preserve existing platform handlers where AOT cannot consume the input representation. Keep internal entries, return continuations and exception handlers addressable even when the main entry is replaced.
- [ ] Snapshot registers, memory, allocator state, thread context, time and relevant runtime counters. Replay external effects from fixtures or isolated backends so a comparison cannot send a second packet, write a second file or apply a second server action.
- [x] Apply [WZ growth checkpoint guards](../reports/e2/reader.md#growth-checkpoint-guards) after the clear. Preserve the translated loop at progress and poll boundaries and check the adjacent accepted case.
- [x] Compare [6,804 WZ checkpoint pairs per target](../reports/e2/reader.md#growth-checkpoint-replay) with the exact event PC, instruction number, stack pointer and backedge count. Live interleaving remains unverified.
- [x] Use the [translated table clear](../reports/e2/reader.md#translated-table-clear) in both growth fixtures and the Native cache adapter tests. Check guest writes, caller state and direction-flag fallback.
- [x] Preserve [ordered watched writes](../reports/e2/reader.md#watched-growth-writes) across all nine Native growth entries. Check 27 dispatches in original, recovered and existing modes.
- [x] [Revalidate growth state after clearing](../reports/e2/reader.md#revalidation-after-clear) before installing any links. Check eight changed snapshots per target and ten callback changes per Native route and cache mode.
- [x] Compare [ordered scalar writes](../reports/e2/reader.md#ordered-scalar-writes) for both direct and paged reads. Reject any store on declined inputs and verify first-difference reporting with two reordered stack saves.
- [ ] Compare return PC, stack cleanup, registers, defined flags, memory writes, exceptions, callbacks and external results. Check instruction counts, backedges, polls and progress boundaries where the runtime observes them. Document any excluded undefined state.
- [x] Save [offline reader mismatch snapshots](../reports/e2/reader.md#failure-snapshots-and-isolated-replay) and replay accepted inputs through the translation in fresh processes. Verify direct and paged output corruption and an incorrect budget acceptance on both targets.
- [ ] Save the entry identity, build, seed, initial state, first divergence and replay command on failure. Disable the affected candidate and rerun from clean state. Never retry the original function on a partially mutated state.

#### Source layout and delivery

| Current path | Responsibility |
|---|---|
| `recovery/` | Reviewed facts, provenance, unresolved claims and versioned entry mappings |
| `tools/e2/` | Maintainer import, transformation, emission and replay tools |
| `generated/` | Existing translated reference and separate reproducible generated outputs |
| `src/{core,wz,graphics,ui,field,gameplay}/` | Reviewed C++ bodies, typed views and adapters organized by subsystem |
| `tests/e2/`, `reports/e2/` | Fixtures, regression tests, coverage, mismatches and promotion records |

Keep generation in the explicit maintainer workflow. Commit the source inputs needed for ordinary builds. Regeneration must leave handwritten files untouched. Follow Section 9 for private inputs and fixtures.

- [x] Check 1,099 Native and 1,106 Wasm build commands in separate clean checkouts. Verify arm64 architecture and WebAssembly validity without staging inputs.

**First delivery** — Complete the E2.0 schema and E2.1 pipeline for the E2.3 reader, prove fallback and rollback, then use the measured results to select the next type or resource operation. Verify clean builds with `./build.sh macos-arm64` and `./build.sh wasm`.

**Reporting** — For each module and target, report the versioned inventory, functions by level, enabled entries, observed calls, tested branches, fallback reasons, mismatches and unexecuted scenarios. Separate static function counts from dynamic call coverage. Record build size and frame-time changes under Section 8.3. Promote only the tested scope with no unexplained differences. Keep unsupported paths visible in the report.

## 8. Verification strategy and coverage reports

### 8.1 Three reference layers

1. **CPU/ABI Layer:** Architecture boundary cases, definition of behavior, actual extraction of state, and availability of independent hardware or alternative implementations. If helper code generation originates from v64, comparisons must not be limited to helpers from the same source.
2. **Program Layer:** Behavior of frozen original EXE/DLL/WZ in the reference Windows/v64 environment. The recompiler cannot modify the reference baseline to pass tests.
3. **External Layer:** Cosmic/database state, file and resource outcomes, visuals, audio, and user-observable workflows.

Random input is supplementary, not an equivalence proof. When comparing CPU states, only compare defined flags. Floating-point operations require explicit rounding, precision, and exception handling rules. On test failure, preserve the minimized input and runtime context.

### 8.2 Initial test scenarios

| ID | Scenario | Verification focus |
|---|---|---|
| T01 | Cold start to login screen | Real entry chain, files/DLLs, resources, fonts, and input |
| T02 | Account login, character selection and map entry | Handshake, state, endpoint migration and original protocol |
| T03 | Walking, jumping, ladders and ropes | Movement physics, timing, animation and input release |
| T04 | Inventory, equipment, NPCs and chat | UI callbacks, object lifecycle, text and packet handling |
| T05 | Attacking, taking damage and looting | Character and monster state, sound effects and server results |
| T06 | Adjacent map transitions | WZ random read, resource release/caching, BGM |
| T07 | Channel change | New connection, address and port mapping, previous connection closure |
| T08 | Exit and log in again | Persisted progress, resource cleanup and session state |
| T09 | Offline, connection refused or interrupted | Error codes, timeouts, retries and normal recovery |
| T10 | Missing files, wrong version, cold and warm caches | Diagnosable failures and resource identity |
| T11 | Background and foreground transitions, repeated map changes | Browser lifecycle, audio recovery and memory stability |
| T12 | Skill regression tests at each advancement across 13 job paths (deferred) | Job and weapon requirements, casting and passive effects, visuals, sound, status and resource consumption |

Maps, characters, time sources, equipment, and input sequences are evaluated under fixed conditions of the S0/S5 baseline or S6 skill scenario. Input is calibrated prior to instruction comparison.

### 8.3 Coverage metrics

List per report: statically discovered functions/blocks, dynamically observed blocks, generated blocks, tested blocks, unresolved targets, unexecuted known paths, replacement modules and behavior patches.

The total number of functions may vary depending on the analysis. EXE size and `.text` byte count cannot be used as denominators for complete code coverage. Achieving 100% dynamic path coverage in a specific scenario does not imply 100% coverage across the entire game.

Performance reports must record at least: device, browser, build hash, profile, resolution, cold/warm cache, and sample count. Key metrics include frame time, load time, and memory usage. Reporting average FPS or MIPS alone is insufficient.

## 9. Repository layout and parallel development

The following path represents the **intended project deliverables**, not a declaration that these files and scripts have been implemented.

| Path | Responsibility |
|---|---|
| `profiles/`, `inputs.lock.json` | Version Identity, Module/Resource Inventory, Endpoints, and Runtime Parameters |
| `tools/ghidra/`, `tools/recompiler/` | Analysis exports, code generation and reproducible builds |
| `analysis/` | Functions, Control Flow Graphs (CFG), source origins, types, and unresolved items |
| `generated/` | C++ generation, table generation, source map output |
| `runtime/cpu/`, `runtime/memory/` | Instruction semantics, guest state, addresses and code versions |
| `runtime/loader/`, `runtime/win32/` | PE, modules, ABI, threading/exceptions, and system interfaces |
| `runtime/resources/` | WZ and resource module compatibility boundaries |
| `backends/` | Host implementation for graphics, audio, input, file, and network operations |
| `platforms/`, `web/` | Native/Wasm platform configuration, browser loader |
| `tests/`, `reports/` | Baseline, fixtures, scenes, coverage, and performance evidence |
| `patches/manifest.json` | Each behavior change, original address/byte condition, rationale, and test. |
| `docs/adr/`, `docs/progress.md` | Architecture decisions, milestone status, blockers and delivery records |

The game EXE/DLL/WZ, installation directory, and database snapshots are stored in a separate input/cache directory to prevent being included as regular source code submissions. All dependencies must retain origin and license information upon import. The plan itself does not supersede confirmation of the scope of subsequent release content.

### 9.1 Four parallel workstreams

| Workstream | Parallel tasks | Contracts shared across workstreams |
|---|---|---|
| A. Analysis and code generation | PE/CFG, instruction support, indirect targets, generation and optimization | CPU, memory, call/return, code version |
| B. Runtime and networking | Loader, ABI, SEH/TLS, Win32, SocketBackend | callback, thread, handle, errors and waiting |
| C. Resources, graphics and audio | WZ, actual DLL, D3D, WebGPU, audio | Guest object, command protocol, data ownership |
| D. Validation and integration | Original baseline, differential tests, browser, scenarios and performance | Input lock, fixtures, counter, acceptance matrix |

CPU/object layout, ABI, and command protocol are uniformly managed by a single maintainer. Interface changes are first updated with contracts and associated tests, then merged across lines of implementation. AI can assist in reading code, inferring types, and generating candidate implementations, with final adoption determined by source evidence, diff analysis, and scenario-based acceptance criteria.

### 9.2 Milestone reporting rules

- Upon completion of each phase, submit a phase report detailing input version, changes, execution commands, results, uncovered areas, and blockers. Ensure reversible commits are made.
- Unexecuted tests shall be recorded as "not executed". Do not record "expected pass" as completed.
- Module for recording unknown path traces, guest PC, code version, call stack, related states, and reproduction steps. Do not increase completion rate by expanding the stub set.
- Parallel tasks can be progressed without being blocked, but the gate definition must not reduce the current stage to passed.
- Estimate the timeline after S0/S1 based on observed code stability, DLL scope, instruction and ABI gaps, and the rate of progress through scenarios. This plan gives no estimate in days before measurements are available.

## 10. First tasks for independent implementation

| ID | Quest | Completion criteria |
|---|---|---|
| P01 | Create the project and milestone tracker | This plan, input strategy, directory, and build placeholder have been recorded. |
| P02 | Record image verification results in the input lock | Mirrors, target EXE, 17 WZ files, and directory listings can be verified against local source code. |
| P03 | Inventory the modules actually loaded | Reports on static import paths/hashes and execution page behavior for runtime loading. |
| P04 | Verify the VPS pairing with the specified original client | Logged cold start, login, actual channel connection, map entry, and movement |
| P05 | Export Ghidra metadata | At least one module's function/CFG/imports/failure item can be repeatedly exported. |
| P06 | Establish a public guest CPU/memory/ABI | Addresses, stacks, callbacks, handles, threads, and error contracts are now frozen. |
| P07 | Translate the small test program and real code slices | The same code generation passes specified tests in Native/Wasm environments. |
| P08 | Choose the primary framework and DLL strategy | Commit the ADR and per-module exit checklist |
| P09 | Advance the real entry point to resource initialization | Capture every failure and avoid false success returns |
| P10 | Display the original login screen with recompiled logic | WZ, window, graphics, input, and audio paths have evidence |

P01 Completion does not imply S0 completion. Partial overlapping work between P02/P03/P04 and P05 can be parallelized, but P07's actual slice must originate from verified input.

### 10.1 Verify inputs against the image

On macOS, run using Bash and 7-Zip's `7zz`. Command operates in read-only mode on the local raw image. The first two hash checks should both output `OK`. The final command lists the WZ files within the game directory.

```bash
set -euo pipefail
cd "$HOME/Desktop/Code"
image='retro-gaming-site/game/maplestory.img'
client='maplestory/mapleStory-client'
image_sha='61bf54c2d52a324c0b11794daa05cc464d4cfe7455472f3c3050baea201d2cc8'
exe_sha='e9a991ba3c50185f229dea6e8ef8914e6f67aa5b754c3f066e23e951cce551f8'

printf '%s  %s\n' "$image_sha" "$image" | shasum -a 256 -c -
actual=$(7zz x -so "$image" "$client/MapleStory.exe" | shasum -a 256)
test "${actual%% *}" = "$exe_sha"
printf '%s\n' 'MapleStory.exe: OK'
7zz l -ba "$image" "$client/*.wz" '-xr!._*'
```

When generating a machine-readable inventory, enumerate files under the game directory, compute hashes from the full content of each file, and sort by relative path. Upon detecting hash changes in the image, first compare the per-file manifests to distinguish FAT metadata modifications from game input changes. Section 11 may be used to verify completeness of the resource inventory.

### 10.2 Input lock file

The input lock is generated by `python3 tools/audit-s0.py` and associates the game image, main EXE, file-by-file list, v64/XP reference environment, original runtime evidence, and empirically measured Cosmic login and channel endpoint behavior. [Input lock](../inputs.lock.json)

## 11. WZ inventory in the image

The following are top-level files under `maplestory/mapleStory-client/`, streamed and read sequentially from image, with SHA-256 computed. The 12 Cosmic-client coverage files listed in the original plan exhibit identical file sizes and hashes to their corresponding files in this test. Additionally, 5 other files are included in the same profile's resource validation. [S2]

| File | Bytes | SHA-256 of file contents in the image |
|---|---:|---|
| `Base.wz` | 6,540 | `83fa0a8c2e11f8cbc4e92f46b5f9e8137fb1d0f7dd4b6cdc7ea337087c854cf4` |
| `Character.wz` | 206,267,331 | `ed787285951c1388f3cf2a515999ab1c45307265ba9b9d01f2ba3f75f81c371c` |
| `Effect.wz` | 63,334,965 | `3504500e6891895f747cbac9bd707f8faf0815c9d0df79ecd468c6b15b33d660` |
| `Etc.wz` | 1,803,008 | `94c5bad3e4afa1a4797be9bacb916258d052d2112236f002bc913e57b2cdd2c9` |
| `Item.wz` | 18,397,440 | `33d7e2d8416a6523935e9fc933107ca3b66f6dde869667ffb0551746a36c5e44` |
| `List.wz` | 13,336 | `7f9b67d010d8901f81b541b4c611f2ffa0b166001e4762d44fedab6ab7dfad8b` |
| `Map.wz` | 638,428,788 | `a39da5ac66cb3cb1803b1a8f70f19cdf67ca191016e16c853f521b3c8156aca4` |
| `Mob.wz` | 479,990,067 | `bec9d9e15c1d16e7b9cce1a900938363411fbfd44c52be7db86735a2bcb210f1` |
| `Morph.wz` | 6,204,606 | `9bf57995efcd331f23e8fd0ff818e00ec159ab1995f8d9bca7ef856e301f6782` |
| `Npc.wz` | 53,498,512 | `2992910ac5f65fa3d1ca4b2469fa4105f948f6ceb4a6c47ee6953be9d04dee17` |
| `Quest.wz` | 5,993,452 | `41e1c0cbfeea1acb735df91794c802143a4bfd25db17bfe774039211aaa176e8` |
| `Reactor.wz` | 54,348,491 | `9f10fc59d51d355750e55e3d252003b8f325f03ef13f2e6db123056bbd84f66d` |
| `Skill.wz` | 76,505,373 | `5830382fbf1515695559b1cd9366f6fba705a936c3244927555b28c5756c98d5` |
| `Sound.wz` | 363,261,964 | `bc6570d39ae1c021af433616ed4ec5f0c8917513b63d28536d116aac74bdfd76` |
| `String.wz` | 3,561,285 | `9437deb8ce481dae4909097ebfb366d24baccd73d55d3ed00fa3198603cae499` |
| `TamingMob.wz` | 797 | `d23604f70c25cabd83e5c30a2ed9390ba1078c0966fd7d76a4adfc03cb2cae0d` |
| `UI.wz` | 28,315,281 | `bebd65f77f167cd5484423842e3000e5ba26ccb51c6463f355cad404041d4053` |

17 files total **1,999,931,236 bytes (approximately 1.86 GiB)**. First-screen download volume, map entry read count, and runtime memory peak usage were measured on S7/S8.

## 12. References and evidence

- **[S1] Cosmic-client README:** [fixed commit documentation](https://github.com/P0nk/Cosmic-client/blob/6b7328b1593d34a4b134fe6b8a6d20119e526030/README.md). Used for input combinations, client modifications, WZ coverage, LFS and release pairing instructions.
- **[S2] Cosmic-client metadata** is used to compare the upstream LFS size and OID recorded in the previous plan. The current verification of EXE, PE, and WZ files within the image is detailed in Sections 2, 10, and 11. [LFS attributes](https://github.com/P0nk/Cosmic-client/blob/6b7328b1593d34a4b134fe6b8a6d20119e526030/.gitattributes) · [Fixed file tree API](https://api.github.com/repos/P0nk/Cosmic-client/git/trees/6b7328b1593d34a4b134fe6b8a6d20119e526030?recursive=1)
- **[S3] Cosmic:** [README](https://github.com/P0nk/Cosmic/blob/fec53bc7714dc0f1ae3f50b2986cdf2727e0912a/README.md), [service endpoint selection](https://github.com/P0nk/Cosmic/blob/fec53bc7714dc0f1ae3f50b2986cdf2727e0912a/src/main/java/net/server/Server.java). Used for server-side, WZ XML, readiness state, and integration boundary.
- **[S4] recomp-kit:** [project repository](https://github.com/veritr1x/recomp-kit). Used for x86 static recompilation, guest runtime, and host layer tool evaluation.
- **[S5] cricket07-browser: ** [project repository](https://github.com/Dhaiwat10/cricket07-browser). Serves as a reference implementation for x86→C→Wasm and the browser D3D8 backend. Not evidence of MapleStory compatibility.
- **[S6] Ghidra:** [DecompInterface API](https://ghidra.re/ghidra_docs/api/ghidra/app/decompiler/DecompInterface.html), [official repository](https://github.com/NationalSecurityAgency/ghidra). Used for batch analysis, decompilation information, and automated interface.
- **[S7] Emscripten** documentation on [threads](https://emscripten.org/docs/porting/pthreads.html), [exceptions](https://emscripten.org/docs/porting/exceptions.html) and [function pointer issues](https://emscripten.org/docs/porting/guidelines/function_pointer_issues.html) describes host threading, exception handling and ABI constraints.
- **[S8] Emscripten Asynchronous Execution: [Asyncify / JSPI](https://emscripten.org/docs/porting/asyncify.html). Evaluation of design for synchronizing guest object calls with browser asynchronous APIs.**
- **[S9] Microsoft** documentation on the [PE format](https://learn.microsoft.com/en-us/windows/win32/debug/pe-format) and [SEH](https://learn.microsoft.com/en-us/windows/win32/debug/about-structured-exception-handling) supports the loader, exception handling and ABI audits.
- **[S10] Microsoft Process Interoperability:** [Process Interoperability](https://learn.microsoft.com/en-us/windows/win32/winprog64/process-interoperability). Defines bit boundary for the original 32-bit DLL scaffold.
- **[S11] Emscripten Networking:** [Networking](https://emscripten.org/docs/porting/networking.html). Implementation constraints for browser networking and TCP bridging.
- **[S12] v86:** [TCP terminal example](https://github.com/copy/v86/blob/master/examples/tcp_terminal.html), [network documentation](https://github.com/copy/v86/blob/master/docs/networking.md). Further investigation into the local Linux guest network backend.

S0's local input validation and original version pairing results are listed in the baseline sheet. Recompilation implementation and subsequent stage results are recorded upon stage acceptance. [Original baseline](../tests/baseline/baseline-manifest.json)
