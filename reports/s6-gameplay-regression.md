# S6 consumables, map mechanisms and projectiles

On 2026-12-12 the incremental native build had SHA-256 `ced49f1ba1144598a0ce660829cb5084dc6e2a3481dc7a4a5d3bc829e164635a`. The build and offline checks passed. Both connecting to the game server and listening on a local TCP socket returned EPERM, leaving the online retest incomplete.

| Previous run under tools/bin/s5 | Last sampled frame and log | First stop |
|---|---|---|
| native.wl5nshap | Green Apple tooltip, double-click message received | Return to 0043feda after a VC6 catch |
| native.ubz4ih_q | COM exception near a wooden crate in Amherst | Also 0043feda |
| native.hkha4901 | First-job Magician skill panel, Energy Bolt hotkey | Indirect jump from 00a695f1 to 00a69935 |
| native.cetbaa89 | Bowmaster attacking with a bow | Also 00a69935 |
| native.ax55n05g | Bishop skill panel, skill cast unclear from the screenshot alone | Branch from 004105ae to 004105b9 |

All previous runs recorded untranslated_pc. Screenshots identify the scenario only. The additional entry points preserve the original conditions for COM exceptions and the original catch path. Running `--s6-check-dispatch` on the current build verified the original catch function and two stack restoration entries. All 16 atan2 table entries have compiled targets. Numerical comparisons passed for all 16 combinations of positive and negative zero and one. NaN, infinity and the sign of a zero result remain unverified.

For an offline 129×64 sample with identical rows and translucent color 0xa0000040, the guest instruction count fell from 867776 to 13622 for ARGB4444 and from 611696 to 9605 for ARGB8888. In-game frame times were unavailable. Seven of eight related CTest groups passed. Assertions at lines 48 and 89 of d3d8_tests matched the pre-S6 control log.

The inventory spans 13 job paths, 52 stages, 45 distinct job IDs and 346 distinct skills. It includes 387 skill cases (including repeated first-job cases), 4 basic ranged attacks and 275 pairs of input scripts. All 29885 integer fields for skill levels matched between the pinned WZ files and Cosmic. All individual in-game cases, including basic throwing-star attacks, remain untested in this run. See the [tool guide](../tools/README.md) for replay instructions.

## Teleporting within Split Road of Destiny

The last sampled frame of `native.grs_cca0` shows the lower portal on Maple Road 1020000. The original function `00712b24` triggered unsupported_import_arguments when calling lstrcmpiA at `00712b48`. The return site `00712b4e` checks only equality. The checked comparison path now includes this call site.

The patched build has SHA-256 `4a135752825725397431a842678dc8be56855d1560ac0d364f55cf7026b90a9b`. The offline test built an array of the map's five portal names. It exercised the original lookup function and runtime import with all five names, two case variants, two misses and an empty array, checking returned pointers and stack balance. Earlier exception return, atan2 and Canvas cases also passed. The online round trip bottom00 → top00 → bottom00 still needs a retest.
