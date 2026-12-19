# E2.1 scalar reader pilot

Run `python3 tools/e2/check.py` with the local S2 Capstone dependency, C++20, em++ and Node. The script creates and removes a private temporary build. Use `python3 tools/e2/generate.py` to inspect the CFG, PC paths, generated candidate and extracted reference under build/e2.

The locked 123-byte routine has a forward branch chain. The generator folds the unsigned in-range check, follows single-assignment discriminator values and derives the copy width and instruction count for each of six accepted paths. The adapter is a reviewed template for this one code version. There is no general-purpose SSA decompiler or automatic promotion. The original body is retained.

Both Native and Node/Wasm passed 192 accepted and 2,304 declined samples each. The test checks all modeled registers and arithmetic flags, return state, full test memory, instruction cost and final PC. Three-byte fallback executes the original translated body. The isolated return hook counts returns and does not run continuations. Integrated scheduler, paged streams and game scenarios require separate checks. Performance measurements are deferred.
