# 0002 Recompiler and host backends

Accepted in S1. S2 uses **recomp-kit** as its primary translator. Native macOS builds use Apple Clang and **Metal**. Browser builds use Emscripten, a dedicated Worker, Asyncify and **WebGPU**.

| Test | recomp-kit | cricket07-browser |
|---|---|---|
| Original integer slices | 1,985/1,985 on both native and Chrome Wasm, including 15 divisions by zero | 1,985/1,985 on both native and Chrome Wasm, including 15 divisions by zero |
| x87, string instructions, Win32 indirect calls and callbacks | 44/44 on each target | 44/44 on each target |
| Observable state | Integer slices compare EIP on normal and exceptional exits and include AF where defined | The probe omits normal return EIP and AF. Fault locations and ESP are still compared. |

Each candidate used original PE instructions and a pinned upstream translator to produce one C source set for both targets. Neither used patches from other games. Both passed the cases we ran. The guest EIP, AF, import trampolines and per-module dispatch in recomp-kit fit the diagnostic and loader contracts more closely. S2 pins that implementation and keeps Cricket for comparison. [Pinned recomp-kit](https://github.com/veritr1x/recomp-kit/tree/4a7da07447e59f02491484c17e4b35543f50f3dd) · [Pinned Cricket](https://github.com/Dhaiwat10/cricket07-browser/tree/7faa180f9ea9f35e1cc7310973906a339310e7fa)

Metal and WebGPU followed the same command sequence to create textures, upload identical RGBA8 data, draw and read back the results. All 64 bytes on each target matched the independent expectation. S4 will apply the same comparison to real D3D8 command sequences. Specific blending, sampling, input, WZ and audio paths still need verification.

In S1 a loopback WSS gateway read the v83 handshake from the VPS and closed cleanly. S7 covers deployment addresses, login, channel migration and flow control. S2 still needs to verify the whole-image CFG, dispatch tables and unknown targets. S3 must advance the original startup sequence and verify DLL, SEH and thread behavior. [Integer report](../../reports/s1-slice-differential.json) · [Combined report](../../reports/s1-validation.json)
