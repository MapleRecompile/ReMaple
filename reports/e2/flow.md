# E2.1 EXE control flow

Run `python3 -B tools/e2/flow.py` with the S2 tables and locked S3 client. Add `--export` to keep one JSON file per reviewed entry in build/e2/flow. The 23 EXE symbols, two block pool methods and two array capacity getters yielded 882 instructions, 68 calls with continuations and unresolved exception edges, 106 taken edges including six backward branches and 29 returns. 25 entries have explicit unresolved issues. All remain on AOT.

Edges to handler registrations are tentative. An exception edge indicates that a call could unwind. It does not identify a catch destination. Capstone register information, explicit operand widths, effective addresses and ordered memory tokens describe observed effects. This is an analysis input. It does not prove that every x86 instruction can be lowered. Partial register writes depend on the containing register. Synthetic tests cover a loop, indirect call, registration, stack read, partial register, indirect jump, trap, truncation and a nonlocal edge.

## Normal-flow SSA

Every reachable instruction defines fresh output names. Backward liveness limits join arguments. A provisional phi at each live join breaks cycles, then single-valued phis collapse. Unknown calls consume and redefine all observed state. EFLAGS is one conservative token and memory operations remain ordered. The 882 reachable instructions produced 352 joins by variable. Tests check loop-carried ECX and flags, a conditional load with EAX and memory joins, and a call barrier. Exception edges and handler candidates are recorded separately from normal-flow values.

After adding the field and reference entries, the same scan covers 30 symbols, 989 reachable instructions, 424 variable joins, 77 calls, 119 taken edges, 10 backward branches and 32 returns. 28 graphs carry unresolved issues.
