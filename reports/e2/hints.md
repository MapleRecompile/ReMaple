# E2.4 anchored UI hints

The translated call at 0095d92f returns to 0095d934. At 0095d998 the anchored path selects owner + 0x3184, clears the list through 00961e65 and appends through 00961d15. Its helper 00964849 initializes links, increments count and returns the payload. The clear routine follows header +4 before calling 00402d2e. Names are inferred. Header offsets and order are evidenced by these accesses.

Run `python3 tools/e2/check.py` to replay the three original translated functions directly with deterministic allocator and release callbacks. Native and Node/Wasm each matched five complete lifecycles including empty, singleton, non-contiguous nodes, 42 appends and 42 releases. The fixture compares payload results, object memory and release order and poisons freed storage. It also exercises the E2.2 singleton view with guest-created data.

This is a domain model for valid lists. It does not replace the live ABI entry. Callback failures, unwind, CPU and scheduler equivalence for the list adapters, full UI scenarios and other gameplay groups remain open. No allocator or ownership transfer has been promoted.

## E2.5 refresh policy boundary

The standalone policy owns a copy of the last text, layout, duration and opaque identity tokens. Its only callback reads the field clock after a match. It never dereferences tokens, allocates guest storage, retains the callback or performs I/O. The existing runtime adapter owns the guest ABI, list lookup, expiry write, release call and return. The caller preserves serialization on the original client thread. Guest exceptions stay in the adapter and its callbacks.

Both targets passed the independent policy and integrated adapter fixtures in `python3 tools/e2/check.py`. The adapter uses the real runtime handler with synthetic guest storage, clock, release and draw callbacks. Checks cover identical and changed hints, embedded zeroes, expiry and wraparound, invalidation, callback order and stack cleanup. Setting `V083_ORIGINAL_PLAYER_HINT=1` before startup forces the translated handler. Both test processes verified that route separately.

Only the refresh decision is independent. The list, renderer, field clock and anchor lifetime remain guest dependencies of the UI. Full-client scenario parity is required before rating a whole UI module L4.
