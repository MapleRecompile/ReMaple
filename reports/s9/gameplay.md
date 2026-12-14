# S9 gameplay and timing comparison

The [clean builds](builds.md) and the pre-S9 binaries ran sequentially on the same Apple silicon Mac. Each pair started from a copy of one local Cosmic database with the same synthetic character, 17 WZ files (1,999,931,236 bytes), map 220010300 and loopback endpoints. No remote account was used. [Measurements](measurements.json) use `ref` for pre-S9 and `new` for S9. The suffix `2` identifies the second browser pair.

## Browser

Chrome ran the S8.5 probes with WebGPU, a fresh profile per pair and one selection preview. A cold run imported all 17 archives. The same-origin restart reused all 17. Each run exercised login, character selection, blocked input during the fade, travel to Ludibrium (220000000) and back, two inventory presses after each warp and ten stationary inventory presses. The warm run added manual-style movement, NPC interaction and a channel change. Each client logged out to the login screen between runs.

The first pair ran S9 first. In the pre-S9 warm leg the game refused a channel change near monsters and the exit automation timed out. The table retains its measurements up to that point. The second pair ran pre-S9 first and moved both clients to town for the channel change after completing all timed input samples.

Intro measures navigation to the first visible fade. Art measures navigation to the first contrasting logo frame. Field measures the character double-click to the first visible map frame. Pointer is the maximum queue time during initial loading. Key is the median queue time of ten stationary inventory presses. Frame columns summarize the medians and p95s of post-field reporting windows. Individual windows include stalls during transitions. RSS sums Chrome processes matching the test profile every two seconds and can count shared pages more than once. AudioWorklet reports the first twelve non-silent windows and any complete window with underruns or clipping. The test mutes speaker output.

| Round | Build | Cache | Intro s | Art s | Field s | Pointer ms | Key ms | Frame ms (median / p95) | RSS MiB |
|---|---|---|---:|---:|---:|---:|---:|---:|---:|
| 1 | S9 | cold | 22.369 | 23.873 | 5.085 | 24.030 | 2.1050 | 5.29 / 10.80 | 1975 |
| 1 | S9 | warm | 10.927 | 12.441 | 3.498 | 26.925 | 2.3875 | 5.26 / 11.24 | 2024 |
| 1 | Pre-S9 | cold | 20.973 | 22.468 | 3.664 | 22.080 | 1.2150 | 5.22 / 9.93 | 2397 |
| 1 | Pre-S9 | warm | 10.898 | 12.411 | 3.377 | 45.690 | 1.4950 | 5.63 / 11.76 | 2279 |
| 2 | Pre-S9 | cold | 23.911 | 25.402 | 4.279 | 22.225 | 1.5750 | 5.42 / 11.02 | 2270 |
| 2 | Pre-S9 | warm | 10.710 | 12.208 | 3.393 | 10.040 | 1.5800 | 5.34 / 10.82 | 2335 |
| 2 | S9 | cold | 21.182 | 22.672 | 3.651 | 32.565 | 1.2625 | 5.17 / 9.60 | 2298 |
| 2 | S9 | warm | 10.425 | 11.950 | 3.262 | 40.580 | 2.2100 | 5.55 / 12.64 | 2606 |

**First map.** Pre-S9 Wasm matches the [documented default build](../../docs/release-criteria.md#default-wasm-build-with-first-map-optimizations) (`d6c0ccd96aa3`, 3.923 s cold and 3.276 s warm). The historical warm miss remains open. Against the unchanged cold limit of 5 s, S9 missed once by 85 ms. It was 1.421 s slower in round 1 and 0.628 s faster in round 2. The two S9 cold runs averaged 4.368 s against 3.971 s. All four warm runs exceeded 3 s. S9 averaged 3.380 s against 3.385 s. The cold variation warrants further sampling before making a latency guarantee.

**Investigation.** Both browser builds used the same ordered list of 949 C++ object names and the same distribution of per-object compiler flags. Both imported the same archives. The first fade began within 1 s of selection on every run. In round 1 the two cold fades started within 6 ms of each other, placing the difference after fade onset. Reversing the order reversed the sign of the field-time difference. No consistent new cost was isolated. Two pairs cannot establish statistical equivalence.

**Gameplay and input.** The first warm runs showed the NPC dialog opening and closing on both builds. In round 2 the scripted clicks missed the NPC on both builds. Both switched from channel 2 to 1 in town, reconnected to login and exited normally. The S9 client also switched successfully in round 1. No dialog remained on screen. The loading probes accounted for every offered pointer sample with zero backlog. Keys pressed during loading were blocked. All runs stayed under 50 ms for the maximum pointer queue and 5 ms for the median stationary key queue. The audio windows reported no gaps or clipping. Memory ranges overlap, with one S9 warm sample at 2,606 MiB. These short traces do not establish a long-term memory trend.

## macOS arm64

Each client launched twice with a separate, initially empty property cache. The reference used staged DLLs and the mapped XP kernel. S9 used the source-built module data and kernel view. Both used the same WZ-only resource folder. Native timings use the first Present after launch and the first Present following the field hint after the selection double-click, as defined in [intro-latency.py](../../tools/s6/intro-latency.py). Frame intervals use wall timestamps for the first 20 seconds from the field hint, including the trip to town. RSS is the maximum from macOS time -l. Audio peaks come from 48 kHz mixer captures. These do not measure speaker output.

| Run | Cache | First present s | Field s | Frame ms (median / p95) | Peak RSS MiB | Audio peak |
|---|---|---:|---:|---:|---:|---:|
| nnew | cold | 24.121 | 6.467 | 8.35 / 16.73 | 482 | 0.899396 |
| nnew | warm | 12.961 | 4.234 | 8.35 / 16.72 | 660 | 0.758639 |
| nref | cold | 11.338 | 6.498 | 8.35 / 16.71 | 639 | 0.880695 |
| nref | warm | 9.158 | 3.588 | 8.36 / 16.76 | 756 | 0.778497 |
| nnew2 | cold | 9.582 | 5.886 | 8.35 / 16.71 | 749 | 0.838697 |
| nnew2 | warm | 9.554 | 4.906 | 8.35 / 16.71 | 641 | 0.764503 |
| nref2 | cold | 9.394 | 5.833 | 8.37 / 16.72 | 733 | 0.794810 |
| nref2 | warm | 9.172 | 3.835 | 8.35 / 16.71 | 815 | 0.762561 |
| nopt | cold | 9.765 | 6.062 | 8.35 / 16.72 | 683 | 0.900704 |
| nopt | warm | 8.684 | 4.081 | 8.36 / 16.74 | 625 | 0.772889 |
| nyield | cold | 9.677 | 6.508 | 8.36 / 16.74 | 603 | 0.905081 |
| nyield | warm | 9.436 | 4.153 | 8.35 / 16.71 | 645 | 0.739055 |
| nfinal | cold | 9.776 | 8.373 | 8.36 / 17.55 | 460 | 0.839802 |
| nfinal | warm | 9.987 | 4.877 | 8.35 / 16.72 | 630 | 0.803620 |
| nlocal | cold | 10.612 | 5.675 | 8.35 / 16.71 | 746 | 0.807742 |
| nlocal | warm | 9.141 | 3.866 | 8.35 / 16.73 | 784 | 0.744965 |

The original independent native build is `nnew`. The repeated cold startup in `nnew2` reached the first frame in 9.582 s. The first 24.121 s observation is retained. The whole cold sessions incurred 17,811 and 7,934 page faults respectively. That difference does not establish a cause. Native selection timing also depends on outstanding work in the quest and skill loaders. Identical cache hit counters were observed on both builds (90,404 skills and 152,168 quests). The initial S9 warm runs waited 0.914 and 1.253 s for outstanding work, compared with 0.506 and 0.626 s on the reference.

**Investigation.** A separate instrumented warm run sampled the loading worker and host callbacks. That profiled run took 6.156 s from selection to field and was excluded from comparisons because of the sampler. `nopt` enabled -O2 for the WZ worker (the startup unit already had -O2). `nyield` also replaced a timed sleep with a scheduler yield. `nfinal` restored the original scheduler and extended -O2 to WZ tracing, mapping and NLS. Neither broader change improved the worker-only result. `nlocal` ran the original clean executable byte-for-byte from the baseline working tree.

**Matched working tree.** In the baseline directory, the unchanged S9 executable reached the field in 5.675 s cold and 3.866 s warm. Pre-S9 took 5.833–6.498 s cold and 3.588–3.835 s warm. Background initialization took 23.444 s warm on S9 and 23.429–23.459 s on pre-S9. The longer waits in the first two clean-directory runs did not persist at the same magnitude. The 30 ms difference from the slower reference warm run remains visible. There is insufficient evidence to attribute the variation to a specific directory or to promise equal performance. Keep the verified source configuration. None of the three experimental builds ships.

Both native builds logged in again after a clean exit, moved, toggled inventory, traveled in both directions, played audio, switched channels, opened and closed the NPC dialog and returned to login through the menu. An initial reference click missed the NPC. The reference also needed a retry after a channel change was temporarily refused near monsters. The second reference run and the S9 runs confirmed the dialog visually. The last S9 run connected to ports 8484, 7576, 7575 and 8484 in sequence. The trace captures and databases remain local.

## Verification

- The source inventory verified 1,173 files, 117,491 entries and 335,793 return sites.
- The independent web host served the expected JS and WebGPU modules, the matching Wasm digest and cross-origin isolation headers. A request for the original executable returned 404.
- The S9 source tests (3), S8.5 Python tests (41) and S7 through S8.5 Node tests (94) passed. The S8 and S8.5 report consistency checks passed. These checks leave the existing S8 qualifications and deferred skill effects unchanged.

The independent builds completed the gameplay comparison. No new repeatable gameplay failure was isolated. The first-map limits remain performance goals. The observed cold variability, warm misses and differences in native loading time should be tracked separately from build independence.
