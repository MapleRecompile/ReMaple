"""Run the original instructions and capture architectural state and exact edges."""

from collections import Counter
import random
import struct

from common import OUT, ROOT, dependencies, read, write
from scope import BUFFER, FLAGS, HANDLE, RETURN, SHIM, STACK

dependencies()
import unicorn
from unicorn import x86_const as x86

REG = [getattr(x86, f"UC_X86_REG_{name}") for name in
       ("EAX", "ECX", "EDX", "EBX", "ESP", "EBP", "ESI", "EDI")]
STACK_LOW = STACK - 96
STACK_BYTES = 144
BUFFER_BYTES = 80
U64 = (1 << 64) - 1


def base_text(value, radix):
    chars = "0123456789abcdefghijklmnopqrstuvwxyz"
    text = ""
    while value:
        value, digit = divmod(value, radix)
        text = chars[digit] + text
    return (text or "0").encode() + b"\0"


def make_cases(bodies, info, fixture):
    c = read(ROOT / "tests/corpus/cpu/s2-cases.json")
    rng = random.Random(c["seed"])
    ids = {body.kind: body.start for body in bodies}
    cases = []

    def add(kind, entry, args, expected=None, result=None, mask=FLAGS):
        regs = [rng.getrandbits(32) for _ in REG]
        regs[4] = STACK
        stk = bytearray(rng.randbytes(STACK_BYTES))
        struct.pack_into(f"<{len(args) + 1}I", stk, STACK - STACK_LOW, RETURN, *args)
        cases.append({"kind": kind, "entry": entry, "regs": regs, "flags": 0x202 | rng.getrandbits(12) & FLAGS,
                      "stack": bytes(stk), "expected_buffer_prefix": expected, "unsigned_result": result,
                      "flag_mask": mask})

    for radix in c["radices"]:
        for value in c["unsigned_edges"]:
            add("unsigned", ids["format-entry"], [value & 0xFFFFFFFF, value >> 32, BUFFER, radix],
                base_text(value, radix))
        for magnitude in c["signed_magnitudes"]:
            value = (-magnitude) & U64
            add("signed", ids["format-core"], [value & 0xFFFFFFFF, value >> 32, BUFFER, radix, 1],
                b"-" + base_text(magnitude, radix))
    for _ in range(c["random_values"]):
        value, radix = rng.getrandbits(64), rng.randrange(2, 37)
        add("unsigned", ids["format-entry"], [value & 0xFFFFFFFF, value >> 32, BUFFER, radix],
            base_text(value, radix))
    for value in c["division_values"]:
        for divisor in c["division_denominators"]:
            args = [value & 0xFFFFFFFF, value >> 32, divisor & 0xFFFFFFFF, divisor >> 32]
            # DIV leaves arithmetic flags undefined. A final XOR defines all
            # tested arithmetic flags except AF; a final SBB also defines AF.
            add("quotient", ids["unsigned-quotient"], args, result=value // divisor,
                mask=(FLAGS & ~0x10) if divisor >> 32 else 0x400)
            add("remainder", ids["unsigned-remainder"], args, result=value % divisor,
                mask=FLAGS if divisor >> 32 else (FLAGS & ~0x10))
    for index in c["switch_indices"]:
        add("switch", ids["bounded-switch"], [index])
    for target in info["table_targets"]:
        add("interior", target, [0])
    for handle in (HANDLE, HANDLE + 1):
        add("tail", ids["import-tail"], [handle])
    add("unknown-pc", ids["bounded-switch"] + 1, [0])
    add("unknown-indirect", ids["bounded-switch"], [0])
    add("changed-code", ids["bounded-switch"], [0])
    add("wrong-hash", ids["bounded-switch"], [0])
    add("wrong-relocation", ids["bounded-switch"], [0])
    add("wrong-patches", ids["bounded-switch"], [0])
    add("unsupported", fixture.start, [])
    return cases


def create_expected(bodies, info, cases):
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    uc.mem_map(0x10000, 0xB00000)
    for body in bodies:
        uc.mem_write(body.start, body.code)
    uc.mem_write(info["table"], info["table_bytes"])
    uc.mem_write(info["tail_iat"], struct.pack("<I", SHIM))
    visits, paths = Counter(), Counter()
    prev = None

    def on_code(_uc, pc, _size, _data):
        nonlocal prev
        if prev is not None:
            paths[(prev, pc)] += 1
        prev = pc
        visits[pc] += 1
        if pc == SHIM:
            esp = uc.reg_read(x86.UC_X86_REG_ESP)
            return_pc, handle = struct.unpack("<II", uc.mem_read(esp, 8))
            uc.reg_write(x86.UC_X86_REG_EAX, int(handle == HANDLE))
            uc.reg_write(x86.UC_X86_REG_ESP, esp + 8)
            uc.reg_write(x86.UC_X86_REG_EIP, return_pc)

    uc.hook_add(unicorn.UC_HOOK_CODE, on_code)
    oracle = []
    for idx, case in enumerate(cases):
        kind, entry = case["kind"], case["entry"]
        if kind in ("unknown-pc", "unknown-indirect", "changed-code", "wrong-hash",
                    "wrong-relocation", "wrong-patches", "unsupported"):
            oracle.append(None)
            continue
        prev = None
        uc.mem_write(STACK_LOW, case["stack"])
        uc.mem_write(BUFFER, b"\xA5" * BUFFER_BYTES)
        for key, value in zip(REG, case["regs"]):
            uc.reg_write(key, value)
        uc.reg_write(x86.UC_X86_REG_EFLAGS, case["flags"])
        uc.emu_start(entry, RETURN, count=24000)
        eip = uc.reg_read(x86.UC_X86_REG_EIP)
        if eip != RETURN:
            raise ValueError(f"Oracle did not return for case {idx}")
        buffer = bytes(uc.mem_read(BUFFER, BUFFER_BYTES))
        expected = case["expected_buffer_prefix"]
        if expected is not None and buffer != expected.ljust(BUFFER_BYTES, b"\xA5"):
            raise ValueError(f"x86 formatting disagrees with the independent radix calculation for case {idx}")
        registers = [uc.reg_read(key) for key in REG]
        if case["unsigned_result"] is not None and (registers[0] | registers[2] << 32) != case["unsigned_result"]:
            raise ValueError(f"x86 quotient/remainder disagrees with independent arithmetic for case {idx}")
        fields = [eip, uc.reg_read(x86.UC_X86_REG_EFLAGS) & case["flag_mask"], *registers]
        oracle.append(f"{idx}," + ",".join(f"{value:08x}" for value in fields) +
                      f",{buffer.hex()},{uc.mem_read(STACK_LOW, STACK_BYTES).hex()}")
    sites = {(edge["site"], edge["target"]) for edge in info["transfers"]}
    trace = [{"site": a, "target": b, "hits": paths[(a, b)], "source": "unicorn_locked_x86_control_transfer"}
             for a, b in sorted(sites) if (a, b) in paths]
    coverage = {"instructions_executed": sum(visits.values()),
                "unique_slice_instructions": len(visits) - int(SHIM in visits),
                "computed_edges_and_calls": trace}
    return oracle, coverage


def header(cases):
    modes = {name: "CASE_" + name.upper().replace("-", "_") for name in dict.fromkeys(c["kind"] for c in cases)}
    lines = [f"enum CaseKind {{ {', '.join(modes.values())} }};",
             f"constexpr uint32_t stack_low = 0x{STACK_LOW:x}u;",
             f"constexpr size_t buffer_bytes = {BUFFER_BYTES};",
             "static const struct Case { CaseKind kind; uint32_t entry, regs[8], flags, flag_mask;",
             f"    uint8_t stack[{STACK_BYTES}]; }} cases[] = {{"]
    for c in cases:
        regs = ",".join(f"0x{v:08x}u" for v in c["regs"])
        stack = ",".join(str(b) for b in c["stack"])
        lines.append(f"    {{{modes[c['kind']]},0x{c['entry']:x}u,{{{regs}}},0x{c['flags']:x}u,"
                     f"0x{c['flag_mask']:x}u,{{{stack}}}}},")
    (OUT / "cases.hpp").write_text("\n".join(lines + ["};", ""]))


def prepare(bodies, info, fixture):
    cases = make_cases(bodies, info, fixture)
    header(cases)
    rows, coverage = create_expected(bodies, info, cases)
    write(OUT / "oracle.json", {"cases": [case["kind"] for case in cases], "results": rows, "coverage": coverage})
