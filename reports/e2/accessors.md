# E2.1 linked accessor inventory

Run `python3 tools/e2/accessors.py` for isolated Native and Wasm comparisons. Use `--export build/e2/accessors` to retain an inventory and the generated sources for inspection. The input set is the versioned EXE dispatch table intersected with standalone function definitions. Only decoded loads from ECX plus a constant offset into EAX followed by a plain return are accepted. The inventory records module identity, source, RVA, instruction digest, width, signedness and return PC. No class identity is inferred from an offset alone.

232 entries matched. Both targets passed 4,640 comparisons each using five values and four alignments per entry. The test compares register, stack, return and instruction accounting on valid reads. These are offline candidates. The test does not measure dynamic coverage, instrument faults or install a live replacement.
