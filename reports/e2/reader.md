# E2.1 scalar reader pilot

Run `python3 tools/e2/check.py` with the local S2 Capstone dependency, C++20, em++ and Node. The script creates and removes a private temporary build. Use `python3 tools/e2/generate.py` to inspect the CFG, PC paths, generated candidate and extracted reference under build/e2.

The locked 123-byte routine has a forward branch chain. The generator folds the unsigned in-range check, follows single-assignment discriminator values and derives the copy width and instruction count for each of six accepted paths. The adapter is a reviewed template for this one code version. There is no general-purpose SSA decompiler or automatic promotion. The original body is retained.

Both Native and Node/Wasm passed 192 accepted and 2,304 declined samples each. The test checks all modeled registers and arithmetic flags, return state, full test memory, instruction cost and final PC. Three-byte fallback executes the original translated body. The isolated return hook counts returns and does not run continuations. Integrated scheduler, paged streams and game scenarios require separate checks. Performance measurements are deferred.

## E2.3 opt-in routing

Run `python3 tools/e2/generate.py --publish` to refresh the two reviewed headers. Ordinary builds use the committed copies. The replay checks these against fresh output. The published reader leaves return dispatch to the adapter so that accounting precedes a continuation.

The default keeps the existing platform behavior. For a new process set `V083_E2=recovered` to try the guarded entry or `V083_E2=original` to bypass both the new candidate and Native scalar shortcut. The more specific V083_E2_NAMESPACE and V083_E2_1005BB9C settings take priority in that order, with the entry winning. Set the entry to off to restore previous handling. Differential replay runs offline through check.py. It never duplicates live I/O.

The module profile, mapped range and code are checked before substitution. Paged streams stay on the Wasm handler in all modes. The candidate declines traced entries, workers, resource initialization, overlapping and short reads, and imminent progress samples. The E2_READER line reports recovered, original and paged calls on normal exit.

The S8 synthetic archive fixture passed in Node/Wasm with NODERAWFS, including an unaligned split scalar, last partial page, out-of-range requests and failed pread. Live T01, T06 and T10 route counts remain unverified. Keep this candidate opt-in.

## Linked differential check

Use `node tools/e2/linked-reader.mjs` after the Wasm build or `build/macos-arm64/bin/v083-startup --e2-check-reader --client-dir=.` after the Native build. This separate process runs before guest threads and does not load any WZ files. It dispatches directly to the linked function, restores 192 bytes of fixture storage, then compares the recovered CPU state, stack, result bytes and instruction count. The browser runner serves only the built JavaScript and Wasm on an ephemeral loopback port and removes its temporary profile on exit.

The full Wasm build passed all 192 samples under headless Chrome. These results are separate from the synthetic standalone tests and from actual gameplay.

## Archive objects

The Native WZ cache now borrows a checked NameSpace archive and stream view. The existing vtable tags, archive +28 stream pointer, +64 cursor and +72 limit, and stream +16 base and +20 size are preserved. The view also checks that the whole contiguous stream fits guest memory. Paged offsets stay on the Wasm file adapter. The synthetic checks cover both layouts, invalid bounds, EOF and zero, exact or excessive deferred object lengths. Both targets passed. The view never retains ownership or changes the cursor.
