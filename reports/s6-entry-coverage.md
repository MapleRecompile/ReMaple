# S6 native entry point verification

2026-12-12 on macOS ARM64 with the pinned v083 client. The current build passes the regular entry point audit. The `--strict` check includes unconfirmed pointers and returns 1. Static coverage cannot rule out new targets computed at runtime.

| Check | Before recompilation | After recompilation |
| --- | ---: | ---: |
| Global compiled entry points | 117,406 | 117,467 |
| Return addresses | 335,787 | 335,787 |
| Indirect call or jump sites in generated code | 30,813 | 30,861 |
| Direct targets without global entries | 178 | 117 |
| Confirmed missing entries | 23 | 0 |
| Uncovered targets from previous stops | 0 | 0 |
| Missing return addresses | 0 | 0 |

The initial audit confirmed 23 targets in `mss32.dll`, 18 of which already had labels inside functions. After recompilation, both global dispatch and DLL lookup can reach these addresses. Newly generated function bodies contain additional indirect transfer sites. The count includes multiple sites that may correspond to the same original x86 address.

Reviewing the original comparisons and unsigned bounds checks at `007cebe6`, `007ced3b`, `008a09be` and `008a0b13` in the EXE confirmed 9, 10, 9 and 10 targets respectively. These four sites added 38 entries. Both rounds contributed 61 addresses to [verified_entries](../runtime/v083/media-seeds.json). Each can be regenerated independently from the pinned image.

## Remaining candidates

The analysis found 1,120 groups of potential code pointers in read-only data, 12,947 potential callback sites and 447 indirect jumps with branch tables. Coverage includes all identified jump table targets requiring global dispatch. Another 2,259 potential vtable addresses and 7,626 potential callback addresses remain outside the global table. These categories may overlap. Some candidates may be unused functions or ordinary data.

The regular audit has 120 remaining candidates, including 117 unverified direct targets and 3 possible seeds. For example, `00720023` is on an instruction boundary, but the read-only data at `00afd978` represents the UTF-16 text `#r#e`. This is insufficient evidence for a virtual function. The generated code also contains 5,425 unmodeled addresses outside the scope of this functional review.

## Verification scope

- Both native link steps triggered the offline audit. All 12 distinct stop targets from 67 historical runs on the same image can now be dispatched.
- [Seven offline tests](../tools/s6/test_entry_repair.py) passed. They covered pinned audio addresses, adjacent table boundaries, regeneration from permanent seeds, rejection of invalid addresses, rollback on failure, stop records and duplicate targets. The launcher used synthetic stop records to avoid forcing a crash during online play.
- The native dispatch probe passed all 5,772 x86/AOT comparisons across 444 skill IDs and 13 predicate functions.
- The original MSS32 AIL test tone passed. A 0.6009-second input at 440 Hz produced 0.5996 seconds of active audio in a 48 kHz stereo recording. The test covers the mixing chain. It did not exercise every new entry individually.

Native SHA-256 is `4a46381b474fb3c34c81edbf9084206c8e773dbbb2df2c0ef5345dc7948a1345`. Full local details are in `tools/bin/s6/entry-audit.json`. See [entry point audit and repair](../tools/README.md#s6-entry-point-audit-and-repair) for replay instructions.
