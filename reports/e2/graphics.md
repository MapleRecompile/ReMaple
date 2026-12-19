# Canvas recovery

Run `python3 -B tools/e2/canvas.py` with the locked local Canvas.dll, C++20, em++ and Node. It extracts seven translated routines from the committed S9 sources and cleans its build on exit.

The ARGB4444 operation at 10108376 receives two pixels and an opacity. The color and alpha tables at 10161ad0 and 10171ad0 are live 64 KiB views. The C++ operation retains neither. The adapter handles return, stack spills, register outputs, defined OR flags, code checks and instruction accounting. The blue lookup and index remain observable in ECX and EDX.

Native and Node/Wasm each passed 65,536 translated pixel comparisons and 63 row fixtures including the existing 16-bit and 32-bit fill routes. Table contents are synthetic. This measures pixel arithmetic and ABI behavior without a graphics device. It does not establish whole-frame parity.
