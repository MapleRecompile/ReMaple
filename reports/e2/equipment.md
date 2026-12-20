# Equipment recovery

Run `python3 -B tools/e2/check.py`. These are offline models. Execution still uses the translated entries.

## Category predicates

00460aa0 returns the weapon kind for classes 30–33 and 37–49 in the equipment million range. 008c4711 and 009573a4 are callers. 005d07ba, 005d07d1 and 005d1b69 test category 190, 191 and 181. 00451987 checks the word at owner +0x4bc for categories 190 and 193. Names are inferred from local Character.wz categories and callers.

Native and Node/Wasm each passed 5,030 comparisons over decimal boundaries and signed extremes. The tests compare EAX and check translated return and stack cleanup. No class membership or equip action is inferred solely from an ID.

## Saddle compatibility

0090407a calls 004b1113. Its ID provider is modeled at the call boundary. The translated 00a629e0 shift helper checks CL before shifting the two halves of the mask at +0x240 and +0x244. Both targets passed 2,448 comparisons including indices 31, 32, 63, 64 and 99. Indices beyond the 64-bit mask do not wrap.

## Riding state

00967376, 0096726b and 0094d682 call 00721c65, 008c46ab and 008c4633 respectively. These entries test the low byte from virtual slot +4 on the state at actor +0xcbc. The translated helper 00725194 releases the lock at +24 before the caller reads the ID at +12. Both targets passed 324 comparisons checking the result, callback order, lock owner and depth. Acquisition and virtual dispatch use synthetic callbacks. Contention and concurrent mutation remain untested.

008c466d first calls 008c46ab then reloads the state pointer and repeats the locked access. The second ID must lie in 1932001 through 1932011 excluding 1932006. The expanded four-entry matrix passed 768 comparisons per target, superseding the earlier count.

Four additional cases replace the actor's state during the first acquisition. The translated and recovered functions both acquire the replacement on the second read and leave both locks clear. The matrix now has 772 comparisons per target. The replacement is synchronous and does not model a data race.

## Standalone predicates

The category and mask functions take only signed IDs and a mask by value. They retain no pointers and perform no calls into the guest. Both targets compiled the header without guest headers and checked all 100 suffixes against each individual mask bit, including invalid item and mount classes. Caller-side ID acquisition, riding state and dispatch remain outside this boundary. Integrated inventory parity is still required for L4.

## Category entry adapters

The mount, saddle and pet accessory entries share a 23-byte instruction sequence except for the comparison immediate. Each caller passes the ID at ESP +4 and reclaims it after return. The adapter sets ECX to 10000 and EDX to the signed remainder. The final INC yields one on a match. On a miss it wraps to zero while preserving the borrow from SBB.

Both targets compared 3,018 CPU states for these entries, including arithmetic flags, register values, return address, stack cleanup, backedge count, instruction count and last PC. Each of the 69 single-byte code mutations declined. An eight-byte frame extending past guest memory and a budget ending at instruction nine also declined. The other two predicates retain their return-value checks.

## Linked dispatch

The source builds on macOS arm64 and Chrome passed 1,536 cases each in original, recovered and off modes. The six return PCs are 005cd816 and 005cf30e for mount, 005cd74d and 005cf236 for saddle, 005ccf1c and 005cd368 for pet accessory. Each pass checks the actual route counters, nine instructions, untouched stack bytes, backedge count, return address, registers and arithmetic flags. The original translated entry remains available. Only the identified EXE hash and base can enable these routes. Traces, workers, initialization and near-progress reads stay with existing execution. These are dedicated process tests with prepared stacks. They do not prove that a player invoked the actions during T04.
