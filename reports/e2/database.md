# E2.0 reader review

Run `python3 tools/e2/database.py --analysis analysis` from the repository root with Python 3.11+. Omit the option on a clean checkout without local EXE exports. The output in build/e2 includes the analyzer and dispatch record, stack offsets for C++ and a Ghidra symbol table. Run ImportRecovery.java on the matching DLL and select symbols.tsv. The script checks the executable hash before applying an imported name.

Two local imports produced 1,022,908 observations each with identical JSONL hashes. Each proposal carries EXE hash, RVA, source table, group and original row. The analysis directory must come from the locked EXE. Its JSON files alone cannot prove provenance. Proposals never overwrite reviewed records.

The DLL record uses a module hash plus RVA. Stack rows contain ESP offset, width, suggested name, status and supporting instruction RVAs. Other claims contain value, status and source. Git retains review history. The first slot remains opaque. No class ownership, base layout or virtual slot is asserted for this free entry. Object types will need separate layout records.

`python3 -m unittest discover -s tests/e2` passed repeat publication, rename, evidence, overlap and stale identity tests. The importer compiled with JDK 21 and Ghidra 12.0.4. Interactive application to a Ghidra project was not executed.

## EXE layout export

Run `python3 tools/e2/layouts.py` to export seven observed prefixes and 23 inferred EXE symbol names under build/e2. The analyzer can read types.json. ImportRecovery.java consumes exe-symbols.tsv on the matching EXE. Header-relative fields, payload-relative fields and the packet objects remain separate. The exporter checks both source records against the lock, verifies linked entries and interior witnesses, and rejects duplicate, out-of-bounds or overlapping fields before writing. Four database tests passed, including repeated EXE export. No live Ghidra project was modified.

## Headless round trip

`python3 tools/e2/check_ghidra.py` ran both exports through Ghidra 12.0.4 with JDK 21. Two consecutive passes in each disposable project verified one DLL label and 23 EXE labels against the primary symbol table. Auto-analysis was disabled. This exercises label creation and repeat import, leaving analyzed function renaming and interactive projects untested. The script rejects a conflicting user-defined primary name before starting its write transaction.

## Function ranges and interior destinations

Run `python3 -B tools/e2/inventory.py` with the local S2 tables and locked S3 EXE. Add `--export` to retain build/e2/functions.jsonl. Two temporary runs produced 98,088 function proposals with 3,380 interior candidates and SHA-256 `3323113c5418e80caeec9cdfc5c0bf759f7fd366537b6a1a1e6e2b638bb642f4`.

The code digest covers the ordered concatenation of half-open RVA ranges at the preferred base. Module hash plus entry RVA identifies the function even after renaming. Alternate destinations retain their source categories from dispatch, external incoming CFG edges, calls, indirect targets, SEH, callbacks and possible vtables. External symbolic destinations stay in the raw CFG. Internal branches alone do not create new entries. All results are provisional because the analysis files themselves have no authenticated binding to the EXE.

## Field and reference expansion

The latest export contains 11 EXE layout prefixes and 30 EXE names. Both Ghidra passes verified those 30 plus the single DLL name. `layouts.py` publishes a dispatch inventory preserving existing routes, C++ offsets and widths, symbol TSV and per-claim analyzer JSON. The field models consume the committed layouts.hpp and the publication test checks it against fresh output. Witnesses are grouped by type. Offsets and widths are evidenced, names and ownership interpretations inferred. Complete size, alignment, inheritance and vtable slots remain unknown.

## Combined publication

`python3 -B tools/e2/generate.py --publish` stages the reviewed DLL and EXE metadata, packet, scalar reader, layouts and growth helper together. Only changed headers are replaced after all validators pass. Without the flag it retains the full exports under build/e2. `check.py` verifies repeat generation against all five committed headers. The late-failure unit test interrupts growth generation and verifies byte-identical prior files and removal of staging data. File replacement is atomic per file only.

## Equipment expansion

The riding actor, riding state and saddle prefixes bring the total to 14. The two Ghidra passes verified 41 EXE names and one DLL name. The helper at 00725194 returns the address of the ID after releasing the lock. Callers load the value. The riding model now uses generated offsets and minimum extents while the translated tests retain the original numeric addresses.

## Skill reference expansion

The skill wrapper and header bring the total to 16 EXE layout prefixes. Both headless passes verified 48 EXE labels and one DLL label. The header distance comes from the two translated arithmetic sequences in 00766ba4 and 00766d3c. The model keeps this distance separate from the reviewed minimum extent.

## Flow identity

The 48 named EXE graphs now consume the same sorted ranges, module digest, RVA key and interior entry search as the full inventory. A synthetic rebase shifts the entry, source ranges, dispatch address and external edge together and preserves the key, range RVAs, alternate RVAs and code digest. The local analysis produced zero alternate candidates within these 48 functions. Unobserved indirect destinations remain possible.

## Equipment opt-in records

The three category entries now carry a code digest, nine instruction RVAs, caller RVA, two continuation RVAs, sample family, setting and adapter path in the EXE export. Their default route remains existing. The publisher checks the complete instruction sequence and verifies each of the six relative CALL encodings, pushed return addresses and translated return checks in 005cac3d. The generated equipment table feeds both the dispatcher and linked replay. The separate scenario expectations guard against accidental changes to this table. Unit tests reject a mismatched continuation and category.

## Move and buffer records

Four new EXE labels cover 00485bf7, 00a0900a, 00424704 and 00428cf1. Both disposable headless imports verified all 52 EXE labels and the DLL label twice. The 19 observed prefixes include the move owner, borrowed status and buffer field. The adapters consume generated owner and status offsets. The numeric fixtures remain independent. No complete class size or inheritance is inferred.

## Reproducible analysis import

The analysis command stages the complete stream before replacing proposals.jsonl. The companion proposals.manifest.json records source filenames, SHA-256 digests, per-table counts, expected module and output digest. Verify the stream digest before consuming the pair since two file renames are not a single atomic transaction. An ordinary manifest replacement error restores the prior stream. A late parse error leaves both files intact.

Two fresh passes each yielded 98,088 functions, 293,908 blocks, 585,027 CFG edges, 42,006 globals, 2,832 imports, 192 indirect-target observations and 855 vtables. The 1,022,908 rows had SHA-256 `9052f723773294ee75823b955c47a39eb381e5827d0f2ecf96dde1e27bd3d375`. The manifest marks provenance unverified because the source tables cannot establish the identity of their input executable.

## Reader stack evidence

The reader dispatch manifest retains its stack rows and adds `stack_claims`. The prologue saves EBP and sets EBP to entry ESP minus four. The exporter checks that prologue and the dword MOV instructions at RVAs bba3, bb9f, bbff, bba9 and bc04. Their displacements identify entry ESP offsets 8, 12, 16, 20 and 24. Argument names remain inferred. RET 0x18 supports a proposed slot at offset 4 but does not establish a load width or an owner there.

Negative tests substitute a different load displacement, remove a required claim, supply a blank history and assign a role to the unused slot. Invalid reviews leave the last publication intact.
