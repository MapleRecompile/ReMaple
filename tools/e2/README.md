# E2 maintainer checks

Run from the repository root. The normal client build uses committed headers and does not require these commands. The scripts use Python 3.11+, the local S2 Capstone and pefile packages, a C++20 compiler, em++ and Node. Private client files stay outside Git.

## Offline functional checks

```sh
python3 -B -m unittest discover -s tests/e2
python3 -B tools/e2/check.py
python3 -B tools/e2/arrays.py
python3 -B tools/e2/accessors.py
node tests/e2/resources.mjs
python3 -B tools/e2/native_smoke.py
```

The first two commands verify reviewed layouts, deterministic generation, SSA and fixture replay. The replay builds isolated Native and Node/Wasm executables. For an individual reader input use `python3 -B tools/e2/check.py --reader-case 1` through case 192. The two discovery commands scan the linked EXE shards independently. The final two commands use synthetic or missing resources without logging in.

## Local maintainer inputs

```sh
python3 -B tools/e2/inventory.py
python3 -B tools/e2/flow.py
python3 -B tools/e2/switches.py
python3 -B tools/e2/check_ghidra.py
python3 -B tools/e2/canvas.py
python3 -B tools/e2/native_cache.py
python3 -B tools/e2/archive_files.py
node tools/e2/archive_storage.mjs
```

The inventory and control-flow passes require local S2 analysis tables and the locked EXE in tools/bin/s3/client. Switch replay additionally reads the S2 files `generated/translated.hpp` and `generated/blocks_0058.cpp`. Headless label verification also needs NameSpace.dll, Ghidra 12.0.4 and JDK 21. Canvas uses the locked Canvas.dll. Native cache replay uses macOS CommonCrypto and a private working directory. File mapping replay checks the 17 locked S3 WZ files. Chrome storage recovery uses the same files, an ephemeral loopback port and a disposable profile. Allow disk space for the two-gigabyte archive set and temporary browser writes. Scripts remove temporary builds and browser profiles on exit.

## Generation and publication

Use `python3 -B tools/e2/generate.py` to retain review artifacts under build/e2. Use `python3 -B tools/e2/generate.py --publish` to refresh only the five committed headers from validated records. Inspect the diff and rerun the offline tests. Use `--export` on inventory.py or flow.py only when the JSON files are needed. Analyzer proposals stay separate from reviewed facts.

## Linked checks

After the two target builds, run the following in separate processes.

```sh
build/macos-arm64/bin/v083-startup --e2-check-reader --client-dir=.
node tools/e2/linked-reader.mjs
```

The browser check uses a temporary Chrome profile and a loopback server. Neither command starts gameplay. See [the reader report](../../reports/e2/reader.md) for title and ordinary portal scenarios and [the graphics report](../../reports/e2/graphics.md) for Canvas rollback. The individual reports distinguish synthetic callbacks from actual client runs.
