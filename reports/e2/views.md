# E2.2 borrowed layouts

| Evidence | Observed access | Inferred meaning |
|---|---|---|
| player-hint.cpp and PCOM cache decoding | 32-bit length at data minus 4 | byte length of narrow hint text or UTF-16 payload according to caller |
| EXE 0095d998 and visible_anchored_hint | owner + 3184 hex, list + 8, +12, +16 decimal | anchored list count and endpoints |
| wz_cache_rehash | map +4, +8, +12 | bucket array, capacity, count |
| EXE 0076a160, 0076a172, 0076a17c and quest path 00728f72 | node +4 and +8 | next link and key with caller-specific width |

The views are non-owning. Existing rehash code writes links and the guest still frees the old array. No layout is assumed for the allocator, reference counts, array headers or packet owners. The Cosmic skill payload log describes wire data only. It cannot identify a client packet object's fields.

Native and Node/Wasm passed the synthetic view checks in `python3 tools/e2/check.py`. The changed translation units passed syntax checks against their respective target flags using the installed SDK. Shared allocation, destruction, allocation failure and live guest ownership replay remain untested.
