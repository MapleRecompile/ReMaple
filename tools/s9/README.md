# Source builds

Use Python 3.11+, Git, CMake 3.24+ and Ninja. For macOS arm64 install Apple Clang and the macOS SDK via Xcode Command Line Tools and install SDL3 with CMake package files (tested with 3.4.18). For Wasm activate emsdk 6.0.0. Run from the repository root.

```sh
python3 tools/s9/bootstrap.py macos-arm64
./build.sh macos-arm64
python3 tools/s9/bootstrap.py wasm
./build.sh wasm
```

Bootstrap fetches recomp-kit at the pinned revision. For Wasm it extracts only the pinned zlib sources from the verified Ghidra distribution. An existing matching checkout and zlib tree are reused. Build commands check dependencies offline and write to separate directories under `build/`. Set `JOBS` to control parallelism.

## Maintainers

Use a separate checkout with the [reference prerequisites](../README.md) through S3 for binary analysis. Only maintainers changing the reference translation need the disk images. Run `tools/s9/translate.sh` to produce the base translation in an empty staging area. The base alone lacks later incremental entries. Preserve those entries and run the S6 audits before replacing a reviewed source snapshot. Ordinary builds must fail on missing source and must never stage, translate or repair guest instructions.
