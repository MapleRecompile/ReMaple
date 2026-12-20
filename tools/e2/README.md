# E2 maintainer checks

Run from the repository root. The normal client build uses committed headers and does not require these commands. The scripts use Python 3.11+, the local S2 Capstone and pefile packages, a C++20 compiler, em++ and Node. Private client files stay outside Git.

## Offline functional checks

```sh
python3 -B -m unittest discover -s tests/e2
python3 -B tools/e2/check.py
python3 -B tools/e2/reader_failure.py
python3 -B tools/e2/arrays.py
python3 -B tools/e2/accessors.py
node tests/e2/resources.mjs
python3 -B tools/e2/native_smoke.py
```

The reader failure check injects three errors in disposable builds and verifies the diagnostics. The ordinary runner retains a JSON snapshot under `build/e2/failures/` for an explicit scalar mismatch. Use the recorded replay command with the same sources. Accepted cases automatically run the translation again in a separate process.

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

Use `python3 -B tools/e2/generate.py` to retain review artifacts under build/e2. Use `python3 -B tools/e2/generate.py --publish` to refresh the committed headers from validated records. Inspect the diff and rerun the offline tests. Use `--export` on inventory.py or flow.py only when the JSON files are needed. Analyzer proposals stay separate from reviewed facts.

## Linked checks

After the two target builds, run the following in separate processes.

```sh
build/macos-arm64/bin/v083-startup --e2-check-reader --client-dir=.
node tools/e2/linked-reader.mjs
```

The browser check uses a temporary Chrome profile and a loopback server. Neither command starts gameplay. See [the reader report](../../reports/e2/reader.md) for title and ordinary portal scenarios and [the graphics report](../../reports/e2/graphics.md) for Canvas rollback. The individual reports distinguish synthetic callbacks from actual client runs.

## Browser portal replay

Run `python3 -B tools/e2/browser_portal.py` with the S9 Wasm build and local synthetic fixtures. The runner requires the stopped database and server template at `tools/bin/s8/timing-base-active`, the local input driver at `tools/bin/s9-wnew2/play.py`, the loopback Cosmic S6 build, JDK 21, MariaDB, Node with the S7 dependencies, Chrome and the private S3 WZ files. These private inputs are outside the clean build. Ports 33306, 8484 and 7575–7577 must be free. The runner exits on a port conflict.

Each run uses a new database copy, compiled server overlay, loader copy, loopback gateway and Chrome profile. Only the copy of the synthetic character is positioned at portal 3. The driver uses Up twice and then the normal exit controls. Session logs, copied files and browser storage are removed on exit. No game server is contacted outside loopback. For saved captures use `portal.py --browser --original CLIENT SERVER --recovered CLIENT SERVER`. The current browser check requires the paged_scalar counter, zero recovered calls in original mode and positive paged scalar coverage in recovered mode. Both modes must exercise the S7 fallback. Older logs without the counter cannot establish coverage.

### Optional field samples

Add `--scenes` to the browser portal command with the S6 WZ reader, FFmpeg and C++20 installed. The runner resolves both map BGM properties against the locked archives, decodes a temporary mono reference and tests the matcher. At each of the three stops the isolated page captures two guest frame buffers and two windows of its own mixer before the test mute gain. No system audio settings change. The runner prints the normalized correlation and reference sample position for each window. The sample positions are diagnostic, not proof of continuous playback.

Pixel counts compare the first samples from both modes. A pixel is called stable only if it did not change between the two samples within each mode. The comparison also reports the number of stable pixels shared exactly between modes. This is a diagnostic and does not assert that the two gameplay runs are frame-synchronized. No captures are published or retained after the run.

With `--scenes`, T01 checks the 800 by 600 RGB565 login frame before sending fixture input. All seven Native login control samples must match within 16 levels per channel after conversion. The runner removes the title frame immediately. Field music and frame samples remain separate.

## Equipment entry replay

Use `build/macos-arm64/bin/v083-startup --e2-check-equipment --client-dir=.` and `node tools/e2/linked-reader.mjs --equipment` after building. These checks run before guest startup. Each compares three dispatch modes with seed 83 at six equipment and two weapon caller continuations. Require E2_LINKED_EQUIPMENT (1,536 inputs), E2_LINKED_WEAPON (512 inputs) and E2_LINKED_WEAPON_CALLER (256 inputs through the translated caller).

The three category entry switches are V083_E2_005D07BA, V083_E2_005D07D1 and V083_E2_005D1B69. They override V083_E2_MAPLESTORY, then V083_E2. Use recovered for the candidate, original to force translation or off for the existing route. Unset defaults to existing. E2_EQUIPMENT reports selected untraced main-thread calls per PC on exit. The reader-only browser and Native smoke drivers set V083_E2_NAMESPACE to keep their EXE route unchanged.

Use `V083_E2_00460AA0` for weapon classification with the same precedence and modes. `E2_WEAPON` reports actual recovered and translated calls separately. Existing category-only scene drivers explicitly set the weapon override to `off` to preserve their comparison scope.

Run `python3 -B tools/e2/browser_portal.py --equipment` with the same local fixtures as the portal replay. This keeps the archive reader in original mode. It switches the EXE between original and recovered, opens and closes inventory and equipment using I and E before the portal pair, and reports the pixels that changed on open and returned to their previous value on close. The check requires all three predicates to run through recovery and equal per-entry totals across modes. The 10,000 shared matching pixel floor is a diagnostic for a visible change, not an exact frame comparison. This variant takes no audio samples.

For macOS, `python3 -B tools/e2/native_smoke.py --equipment` runs the title control. `python3 -B tools/e2/native_equipment.py` runs the paired window and portal scenario. Both use disposable local Cosmic and MariaDB instances with the same prerequisites and loopback ports as the browser fixture. The full scenario uses the synthetic fixture driver through the separate session's SDL input FIFO. It samples PPM frames, deletes them after reading, and compares RGB triplets. A clean quit, matching map view, both ordinary portal events and matching per-entry call totals are required. No external server or user login is involved.

Use `python3 -B tools/e2/equipment_pair.py` to compare all four isolated sessions in sequence. The runners enable V083_E2_EQUIPMENT_TRACE only for the synthetic equipment scenario. Each selected main-thread call records the entry, return address, input ID, result, exit PC and stack delta in the temporary log. Checks require the expected caller, four-byte cleanup, correct ID classification and identical ordered events within and across platforms. The script prints aggregate counts and the first differing index on failure. Logs are removed after collection.

Use `python3 -B tools/e2/equipment_pair.py --browser-control` for two fresh original sessions and a recovered session. Both equipment pair commands replay captured stack inputs in temporary Native and Node/Wasm executables before requiring event order to agree. A mismatch prints the first divergent event and distinguishes a reordered sequence from a different set of inputs. The generated replay input and executables are deleted on exit.

Chrome event order comes from a bounded array captured by the disposable worker before forwarding logs. The runner compares the full multiset against the concurrent HTTP progress requests and reports their first ordering difference. The subsequent strict comparison uses the worker sequence. The production worker and server remain unchanged.

Use `python3 -B tools/e2/equipment_pair.py --moves` with the same isolated fixtures for the weapon round trip. The command requires the exact 12-item starting inventory. A temporary server observer verifies both affected slots after each double click. Each session must save a fresh copy of all 12 rows in the original layout after the last move. The test leaves the seed and server source untouched. Only the three category predicates change route between modes.

Use `python3 -B tools/e2/check.py --move-case 11` to replay the first accepted move at the 500-tick boundary. Cases 1 through 360 are deterministic and run without clients or servers. A differing trace reports the first word index, both values and lengths, initial parameters, entry, case number and replay command. The runner prints the failed Native or Wasm binary digest before removing temporary files.

The `--moves` check requires updated builds with the E2_ITEM_CALL observation. It compares the four actual translated return addresses, argument words and pending state as well as the server actions. It compares 25 numeric attributes per item from the disposable database immediately before the first equipment input and after a fresh save.

Use `python3 -B tools/e2/equipment_pair.py --weapon` after rebuilding both clients. It adds weapon classification to the four-move scenario, checks the actual CALL encoding and return state of every event, and requires the active weapon at 007647a2 to match slot -11 before the first move and after each move. The worker keeps the original event order. Offline replay checks the recorded inputs on both targets. The final comparison includes all callers, including events after the last move. An additional call still fails the comparison.

Use `python3 -B tools/e2/equipment_pair.py --movement` for the separate T03 walk, jump and release checks after the T06 round trip. It requires the same isolated setup. The test compares direction, stances, launch and landing, and prints observed coordinates. It does not assert exact simulation ticks.

Use `python3 -B tools/e2/equipment_pair.py --ladder` for the separate T03 ladder check. The temporary server omits monsters on 220010300 to avoid knockback. The check requires evidence of that change, verifies the origin before input, allows up to five horizontal corrections and checks the jump, grab and both vertical directions against the ladder bounds. Only the equipment predicates switch modes.

### Native WZ index selection

The locked Native client requires a configured `V083_WZ_CACHE_DIR` and an active skill or quest manager. Use `V083_E2_0076A137=original` to bypass index restoration at that growth entry or `recovered` to allow a validated cold or warm order. Use `off` to keep the previous cold-store and warm-restore behavior. See `generated/e2/index-code.hpp` for all nine entry settings. They override `V083_E2_MAPLESTORY` and then `V083_E2`. Selected entries report `E2_WZ_GROWTH` at manager exit. The Native fixture uses a temporary cache and removes it on exit.
