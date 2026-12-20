# Canvas recovery

Run `python3 -B tools/e2/canvas.py` with the locked local Canvas.dll, C++20, em++ and Node. It extracts seven translated routines from the committed S9 sources and cleans its build on exit.

The ARGB4444 operation at 10108376 receives two pixels and an opacity. The color and alpha tables at 10161ad0 and 10171ad0 are live 64 KiB views. The C++ operation retains neither. The adapter handles return, stack spills, register outputs, defined OR flags, code checks and instruction accounting. The blue lookup and index remain observable in ECX and EDX.

Native and Node/Wasm each passed 65,536 translated pixel comparisons and 63 row fixtures including the existing 16-bit and 32-bit fill routes. Table contents are synthetic. This measures pixel arithmetic and ABI behavior without a graphics device. It does not establish whole-frame parity.

## Sprite rows

10108196 supplies the width, height, opacity, offsets, pitches and step fields. The runtime checks unit steps and disjoint heap ranges before lending two surfaces to the standalone operation. It keeps the original last row and all guest writes in the adapter. The routine borrows the lookup tables for one synchronous invocation. Source, destination and lookup storage must live until return. No allocation, retained callback, exception handler or thread transfer occurs in the operation.

The standalone fixture uses odd strides and checks padding, empty and oversized dimensions, truncation on either side, invalid opacity and the transparent and opaque shortcuts. Both targets also repeated the translated pixel and row corpus. Only the Wasm client currently dispatches the row shortcut. Native uses the pixel shortcut. No dispatch scope was expanded.

Set `V083_E2_CANVAS=original` before Canvas capture to bypass both the ARGB4444 pixel and blit shortcuts. Other Canvas operations, including fills, retain their existing routes. Native and Node/Wasm fixtures verified both rejections without changing registers, stack arguments, destination or instruction count, then removed the override and accepted a pixel again.

## Full color and conversion

The [standalone ARGB8888 operation](../../src/graphics/argb8888.hpp) uses five high alpha bits per input, six opacity bits and six high bits per channel. The alpha table supplies the high nibble to expand and the low nibble for the color table. Native and Node/Wasm each matched 65,536 pixel results from 10107900 covering all alpha indices. Another 65,536 comparisons per target covered every output of 10104a0c with varying discarded nibbles. The fixture checks stack cleanup and observes the translated blue result and masked source. This is a value comparison with synthetic tables. No CPU adapter or runtime substitution was added.

## Rectangle surfaces

The [rectangle operation](../../src/graphics/rectangle.hpp) borrows a writable little-endian surface and separate lookup tables. It checks positive dimensions, pitch and the complete touched range before modifying a byte. It covers forward stores, with replacement or blending, for 10109c6e and 10109be2. Conversion to 4444 happens before testing alpha, so alpha 15 becomes transparent and alpha 240 becomes opaque in that format.

Both targets matched 1,080 translated draws each across five widths, two heights, three padding sizes, nine alpha values, two modes and two formats. The fixture starts with distinct row contents, uses an unaligned base and compares the full buffer including padding and adjacent guards. The independent fixture also rejects malformed dimensions and truncated surfaces. The comparison covers final memory. It excludes register and flag substitution, store counts, overlapping lookup storage and device presentation. The runtime routes are unchanged.
