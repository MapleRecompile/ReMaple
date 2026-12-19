# E2.2 borrowed layouts

| Evidence | Observed access | Inferred meaning |
|---|---|---|
| player-hint.cpp and PCOM cache decoding | 32-bit length at data minus 4 | byte length of narrow hint text or UTF-16 payload according to caller |
| EXE 0095d998 and visible_anchored_hint | owner + 3184 hex, list + 8, +12, +16 decimal | anchored list count and endpoints |
| wz_cache_rehash | map +4, +8, +12 | bucket array, capacity, count |
| EXE 0076a160, 0076a172, 0076a17c and quest path 00728f72 | node +4 and +8 | next link and key with caller-specific width |

The views are non-owning. Existing rehash code writes links and the guest still frees the old array. No layout is assumed for the allocator, reference counts, array headers or packet owners. The Cosmic skill payload log describes wire data only. It cannot identify a client packet object's fields.

Native and Node/Wasm passed the synthetic view checks in `python3 tools/e2/check.py`. The changed translation units passed syntax checks against their respective target flags using the installed SDK. Shared allocation, destruction, allocation failure and live guest ownership replay remain untested.

## Follow-up evidence for input packets

The client hint handler at 0095d88b calls 0042470c, 004065f3 and 00406629. All three use ECX as the object base, +8 as the data pointer, +12 as a 16-bit byte length and +20 as a 32-bit cursor. Each writes the advanced cursor only after the read. The first two return partial registers. The domain model compares only those low bits. The record's extent is the minimum readable prefix, not a complete object size.

Both targets passed 459 differential cases each in `python3 tools/e2/check.py`. Short input reaches the original throw helper with value 0x26. The harness records that boundary without simulating unwind. Invalid ranges and cursors outside the logical size remain unsupported. The view is not installed as a runtime entry.
