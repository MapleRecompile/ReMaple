# E2.4 field lookups

## Portal names

00957c45 calls 00712b24. The latter walks owner +4 backwards using an eight-byte stride and a count at data minus four. Each slot +4 points to a portal with name at +4. The equality import returns to 00712b4e. The model borrows portal identity and delegates comparison. Invalid input declines. A successful miss returns guest null.

Native and Node/Wasm passed 306 cases each in `python3 -B tools/e2/check.py`. The oracle uses the real translated loop with a synthetic case-insensitive equality callback using the project CP1252 table. Fixtures compare return identity and callback order including duplicate names, mixed case, empty storage and unsuccessful searches. Invalid array and portal pointers are tested only on the model. This covers name resolution, leaving actual portal traversal and transition lifetime checks for T06. Live entry routing stays on AOT.

## Player names and temporary ownership

006fb106, 00a23ee5 and 00a2642a call 009727ab. Owner +0x30 points at a payload whose header starts 16 bytes earlier. Header +4 identifies the next header. Payload +4 identifies a counted node. The lookup holds that node while comparing the name at player +0x11ac. The player pointer at node +16 is borrowed. The model assumes stable membership, valid counts and nonthrowing callbacks. Its caller supplies a traversal bound.

Native and Node/Wasm each passed 90 cases comparing returned identity, retained counts and the exact order of retain, compare and release. The oracle executes the original frame setup and release routine with modeled interlocked and CP1252 equality imports. It checks normal stack cleanup and FS restoration. Additional model tests stop on a cycle and balance the temporary reference for an invalid player address. Exceptional unwinding and live field routing remain on AOT.

## Skill index lookup

0075c755 divides the signed ID by 10,000. Group 2001 and groups whose quotient by 100 is 22 skip this particular lookup. This says nothing about other skill paths. Otherwise the map at owner +4 yields a payload. 00766b42 and 00766ba4 acquire the pointer at payload +4 and increment its reference count at pointer minus 12. 00766d3c releases the temporary before the borrowed pointer is returned.

Native and Node/Wasm each passed 70 cases spanning group boundaries, negative inputs, empty maps, misses, a colliding predecessor, a null value and two initial counts. Original frame setup, lookup, rotate, assignment and release routines ran with instrumented interlocked imports. Both routes agreed on return identity and the order of count changes. The original restored FS and the stack. This assumes stable membership and valid live counts. Skill use, consumption and T12 remain separate.

## Quest filter

007211f7 calls 00724b43. It looks up a 16-bit key in the map at manager +0x120, walks a borrowed array of 16-bit IDs and rejects the request on the first ID found in the second map at actor +0x5ff. Names are inferred. The original second access can grow the first table, so the model declines when the threshold is exceeded.

Each target passed 364 comparisons using the original function, both first-map accesses, second-map membership and rotate helpers. Cases include a missing first key, null array, empty array, absent second table, every match position and no match. Separate model cases decline growth and an invalid count. These checks cover the filter only.

### Wrapper reset

0053f8f1 releases the non-null node through 0053f907 before clearing slot +4. Each target passed 16 two-reset sequences, checking null, final and shared references, no duplicate destruction, the preserved first word, ESI and stack cleanup. The model owns its local wrapper only.

### Faulting player comparison

A scoped hold now balances the reference on early return and on C++ comparison failure. Reference-count callbacks must still be nonthrowing. Eight injected faults per target exercise the first through eighth node. The oracle explicitly executes the recorded 0053f8f1 cleanup and translated release on the saved slot. Both routes propagate the fault with identical ordered events and restored counts. There are 348 comparison frame observations including the earlier 312 normal visits. This does not test OS exception delivery.

### Skill reference assignment

00766b42 retains the incoming payload through 00766ba4 before releasing the previous one through 00766d3c. On a final release the latter restores a count of one and calls 00402d2e with the header at payload minus 16. The wrapper reloads the source after clearing its own field. Exact self-assignment therefore leaves a null payload with unchanged count. This is an observed instruction effect, not a recommended ownership operation or evidence a caller uses it.

Both targets passed 34 assignment comparisons with null, disjoint, shared and identical slots, including count transitions, callback order, stack cleanup and returned wrapper identity. The model declines invalid inputs before acquiring a reference. The 70 lookup comparisons also passed with the shared implementation.

## T03 walking and jump

`python3 -B tools/e2/equipment_pair.py --movement` runs a separate movement scenario after the two ordinary T06 portals. Only equipment category dispatch changes. A temporary server observer records the synthetic player's position and stance after the normal handler updates them. The replay holds Right for 470 ms, Alt for 140 ms and Left for 470 ms, with a pause after each release. All four sessions started on 220010300 at (−977, 132). They walked right, stopped, jumped in place, returned to ground level and walked left before stopping. The two walk phases required monotonic motion and the expected active and resting stances. Jump required one launch, an airborne sample above ground and a stationary landing.

| Target | Mode | Right stop x | Highest sampled y | Left stop x |
|---|---|---:|---:|---:|
| Native | original | −912 | 53 | −980 |
| Native | recovered | −909 | 54 | −974 |
| Chrome | original | −909 | 54 | −966 |
| Chrome | recovered | −913 | 53 | −974 |

These are server samples, not frame-synchronized positions. A preliminary Native original run ended at −977. Final coordinates vary across runs. All four sessions matched the 166 category events in order and the client fingerprints were stable at each session boundary. Ladder and rope interaction, exact input ticks, animation, physics recovery and live movement replacement remain open. No raw character logs or server copies were retained.

## T03 controlled ladder

A monster knocked the player away during a preliminary approach. The ladder fixture therefore omits monsters on 220010300 in its temporary server only. It requires the omission log and the last pre-input position (−977, 132) after T06. A movement sample after pressing Right can already show a changed x. The replay approaches the ladder at x = −693, holds Up while jumping, releases, climbs higher and then descends. The server must observe the jump before stance 14 or 15, a fixed x and monotonic movement within y = −166 through 96 in each direction.

Native and Chrome each passed in both equipment category modes. The Native stops after grab, ascent and descent were (−23, −74, 61) in original mode and (−20, −71, 64) in recovered mode. Chrome was checked separately in recovered then original order after earlier login timeouts. Both passed the directional checks. The final original run stopped at (−21, −72, 63). The Chrome pair matched 166 ordered category events and replayed 332 inputs on each target. Window pixels still differed.

Only equipment categories changed dispatch. The approach uses position feedback and the clients run on unfrozen clocks. These checks leave knockback, exact frame parity, ropes and recovered movement code unverified.
