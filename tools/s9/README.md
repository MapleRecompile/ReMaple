# Source builds

Use Python 3.11+, Git, CMake 3.24+ and Ninja. For macOS arm64 install Apple Clang and the macOS SDK via Xcode Command Line Tools and install SDL3 with CMake package files (tested with 3.4.18). For Wasm activate emsdk 7.0.5. Run from the repository root.

```sh
python3 tools/s9/bootstrap.py macos-arm64
./build.sh macos-arm64
python3 tools/s9/bootstrap.py wasm
./build.sh wasm
```

Bootstrap fetches recomp-kit at the pinned revision. For Wasm it extracts only the pinned zlib sources from the verified Ghidra distribution. An existing matching checkout and zlib tree are reused. Build commands check dependencies offline and write to separate directories under `build/`. Set `JOBS` to control parallelism.

## Maintainers

Use a separate checkout with the [reference prerequisites](../README.md) through S3 for binary analysis. Only maintainers changing the reference translation need the disk images. Run `tools/s9/translate.sh` to produce the base translation in an empty staging area. The base alone lacks later incremental entries. Preserve those entries and run the S6 audits before replacing a reviewed source snapshot. Ordinary builds must fail on missing source and must never stage, translate or repair guest instructions.

## Translation snapshot

`python3 tools/s9/snapshot.py` verifies the source inventory and per-file hashes without using the original files. In the reviewed maintainer tree, add `--compare-staged` to repeat the export in memory and compare it with the committed revision. Use `--export NEW_DIRECTORY` for a candidate snapshot. The importer copies the complete staging tree including later repair and skill entries. The manifest measures the exported source, not reproducibility of a fresh disassembly.

The reference profile uses recomp-kit 4a7da07447e59f02491484c17e4b35543f50f3dd and the flags in `translate.sh`. The profile TOMLs record EXE and DLL identities. Paths in those TOMLs are guest metadata for the source builds. Do not publish derived sources without reviewing redistribution rights.

## Initializer provenance and distribution

`python3 tools/s9/initializers.py` runs only on the reference machine. It compares the reviewed sources against the mapped EXE and all auxiliary images including relocation, section zero fill and the registered module identities. The exporter replaces the three login IPv4 slots at RVA `0x6fe084` with loopback addresses before calculating the payload digest. Use `--export` only when creating a new memory directory. The build verifies the generated file digests and uses the section definitions in both loaders. The runtime checks the initialized main payload before binding imports.

The translated functions, tables and section data derive from the locked GMS client and its installed modules. Executable sections still contain embedded data and instruction references. The XP export and character tables derive from the S0 reference. The input manifests document identity, not permission to redistribute these materials. No redistribution grant was established in this review. Keep these commits and builds private pending a rights review. The snapshot contains no game installation packages, WZ archives or XP disk images.

## Launch after compilation

Provide only the [17 WZ files](../../README.md#required-wz-files). The native launcher makes temporary copies of the selected files, using APFS clones when available. The browser host uses the versioned WZ metadata, an ephemeral loopback origin and a disposable Chrome profile. This keeps cache reuse within the same server session. Install Node.js 22.12+ and OpenSSL for the host.

```sh
python3 tools/s5/run-native.py --source-build --client-dir /path/to/wz
npm ci --prefix tools --ignore-scripts
node tools/s9/serve.mjs --online
```

The source build checks the linked Native index, known verified targets, returns and direct edges using `tools/s9/audit.py`. The speculative target list comes from the reviewed S6 PE audit. New targets require review. The full PE analysis and automatic translation repair remain maintainer operations.

## Clean build verification

On macOS, run `tools/s9/clean-build.sh macos-arm64` and `tools/s9/clean-build.sh wasm` after bootstrapping both targets and committing the source changes. Each command checks out HEAD in a new temporary directory. It copies only the pinned source dependencies, runs the build in a network-denied sandbox that also blocks the original checkout, and prints the tool versions, source revision and artifact hashes. The script retains the temporary checkout for runtime testing. Wasm verification also needs Node.js. Supply the runtime archives only after compilation.

## Exception coverage

Run `python3 tools/s9/exception_entries.py` to reconstruct the EXE and DLL
images from the versioned initializers and audit their MSVC unwind actions and
catch handlers. After a Wasm build, add
`--symbols build/wasm/bin/v083-startup.js.symbols` to verify linked functions.
CI runs both checks. Any change to the inventory digest requires review of the
mapped images and table decoder.

Maintainers with the reviewed pre-repair S4 tree can reproduce the incremental
C++ files with `python3 tools/s9/translate_exceptions.py NEW_DIRECTORY`.
The output includes the updated dispatch and DLL registries. Compare the files
with `generated/v083/src/` before updating a staged snapshot. The translator
follows direct calls and jumps until all dependencies have entries. It needs
the original translation inputs and never runs during ordinary builds.
