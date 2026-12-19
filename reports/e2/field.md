# E2.4 field lookups

## Portal names

00957c45 calls 00712b24. The latter walks owner +4 backwards using an eight-byte stride and a count at data minus four. Each slot +4 points to a portal with name at +4. The equality import returns to 00712b4e. The model borrows portal identity and delegates comparison. Invalid input declines. A successful miss returns guest null.

Native and Node/Wasm passed 306 cases each in `python3 -B tools/e2/check.py`. The oracle uses the real translated loop with a synthetic case-insensitive equality callback using the project CP1252 table. Fixtures compare return identity and callback order including duplicate names, mixed case, empty storage and unsuccessful searches. Invalid array and portal pointers are tested only on the model. This covers name resolution, leaving actual portal traversal and transition lifetime checks for T06. Live entry routing stays on AOT.
