# 0001 Guest runtime contract

Accepted in S1. The first native target is macOS ARM64, built with Apple Clang and debug symbols. The browser target uses Emscripten to generate Wasm. The S0 Windows XP environment remains the reference for the original process. Differential tests run the same original x86 instructions in Unicorn.

| Area | Contract |
|---|---|
| CPU | Each guest thread has its own EIP, general-purpose registers, EFLAGS, segment state and x87/SIMD state. Compare only flags defined by the instruction. Both candidates represent x87 internal values as binary64. Verify paths sensitive to 80-bit precision separately. |
| Memory | Guest virtual addresses are 32-bit and little-endian. Modules, stacks, heaps, TEBs and import trampolines have explicit ranges. The host adapter checks ranges and permissions before dereferencing. The pinned EXE starts at its preferred PE base of `0x00400000`. The S3 loader manages each DLL's base and relocations. |
| Calls and stacks | Guest memory holds return addresses and arguments. Signatures distinguish `cdecl`, `stdcall` and `thiscall` and specify whether the caller or callee cleans the stack. Each boundary declares register and argument locations. Callback stack cleanup follows its signature. |
| Handles and imports | The import table contains guest trampoline addresses. The adapter resolves typed 32-bit handle entries with explicit lifetimes to host objects. Missing exports return 0 as specified by the API. Releasing the last module reference invalidates its handle. Tests use controlled entries and virtual paths. |
| Dispatch and callbacks | The dispatch table maps a guest target and signature to a generated function or registered import. Callback registration records the guest target, signature and owning thread. The host can reenter the guest on that thread and restore the correct ESP and continuation on return. Other threads only signal the owner. |
| Suspension and threads | A host thread can wake native execution. In browsers the guest runs in a dedicated Worker. Asyncify saves the waiting call stack across generated frames and resumes it with a message token. S1 suspends a resource query after the host enters a guest callback and verifies two resumptions. S3 covers XP scheduling, TLS and cross-thread callbacks. |
| Errors | CPU faults and unresolved targets must report the module, guest PC, error code or target address, and call context. Debug builds fail immediately on unknown targets. Win32 failures return according to the signature and maintain LastError per guest thread. S1 checks the fault PC for #DE, missing resources and missing exports. S3 covers full SEH dispatch. |

The S1 import shims support controlled inputs only. Callbacks and waits cross actual generated C frames. The host bridge has yet to load the original Windows DLLs or execute the full client startup sequence. [Differential report](../../reports/s1-validation.json)
