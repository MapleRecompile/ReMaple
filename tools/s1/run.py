#!/usr/bin/env python3
"""Generate, run, and compare one closed routine from the locked x86 image."""

import argparse
from collections import Counter
import hashlib
from importlib.metadata import version
import json
import os
from pathlib import Path
import random
import shutil
import struct
import subprocess
import sys
from types import SimpleNamespace


ROOT = Path(__file__).resolve().parents[2]
VENDOR = ROOT / "tools/vendor"
OUT = ROOT / "tools/bin/s1"
PROFILE = ROOT / "profiles/retro-img-v083/profile.json"
sys.path.insert(0, str(VENDOR))

import capstone
import pefile
import unicorn
from unicorn import x86_const as x86


START, END = 0xA62D20, 0xA62D95
SLICE_SHA256 = "e85ca4198a284fa33b4141d18479ff2edfded90a25e35567ac9d55bd2bccb611"
STACK_TOP, WINDOW_START, WINDOW_BYTES = 0x11000, 0x10FE0, 64
SENTINEL = 0x30000
FLAGS = 0xCD5  # CF, PF, AF, ZF, SF, DF, OF
SEED = 830117
REGS = tuple(getattr(x86, f"UC_X86_REG_{name}") for name in
             ("EAX", "ECX", "EDX", "EBX", "ESP", "EBP", "ESI", "EDI"))
CANDIDATES = {
    "kit": ("recomp-kit", "4a7da07447e59f02491484c17e4b35543f50f3dd"),
    "cricket": ("cricket07-browser", "7faa180f9ea9f35e1cc7310973906a339310e7fa"),
}


def run(*command, **kwargs):
    return subprocess.run(command, check=True, **kwargs)


def save(path, value):
    path.write_text(json.dumps(value, indent=2) + "\n")


def sha(data):
    return hashlib.sha256(data).hexdigest()


def source():
    profile = json.loads(PROFILE.read_text())
    lock = json.loads((ROOT / "inputs.lock.json").read_text())
    if lock["source"]["entry"]["sha256"] != profile["entry_sha256"]:
        raise ValueError("Input lock and profile disagree")
    data = run(ROOT / "tools/bin/7zz", "x", "-so", "-spd", ROOT / profile["source_image"],
               f'{profile["client_dir"]}/{profile["entry"]}', stdout=subprocess.PIPE).stdout
    if sha(data) != profile["entry_sha256"]:
        raise ValueError("Source EXE SHA-256 does not match the input lock")
    executable = OUT / "MapleStory.exe"
    executable.write_bytes(data)
    with pefile.PE(data=data, fast_load=True) as pe:
        base = pe.OPTIONAL_HEADER.ImageBase
        if pe.FILE_HEADER.Machine != 0x14C or pe.OPTIONAL_HEADER.Magic != 0x10B:
            raise ValueError("Expected x86 PE32")
        body = pe.get_data(START - base, END - START)
    if sha(body) != SLICE_SHA256:
        raise ValueError("Slice SHA-256 mismatch")
    dump = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    dump.detail = True
    instructions = list(dump.disasm(body, START))
    starts = {i.address for i in instructions}
    if sum(i.size for i in instructions) != len(body) or instructions[-1].mnemonic != "ret":
        raise ValueError("Incomplete slice decode")
    for ins in instructions:
        if ins.group(capstone.CS_GRP_CALL) or (ins.group(capstone.CS_GRP_JUMP) and
                (ins.operands[0].type != capstone.CS_OP_IMM or ins.operands[0].imm not in starts)):
            raise ValueError(f"Unclosed control-flow edge at {ins.address:#x}")
    (OUT / "slice.asm").write_text("".join(f"{i.address:08x} {i.mnemonic} {i.op_str}\n"
                                          for i in instructions))
    return executable, body, instructions, profile["entry_sha256"]


def operands(rng):
    edges = (0, 1, 2, 3, 0x7fffffff, 0x80000000, 0xffffffff, 0x100000000, 0x100000001,
             0x100000002, 0x7fffffffffffffff, 0x8000000000000000,
             0x8000000000000001, 0xfffffffffffffffe, 0xffffffffffffffff)
    yield from ((a, b) for a in edges for b in edges)
    for power in range(32, 64):
        for b in ((1 << power) - 1, (1 << power) + 1):
            for multiple in (1, 2, 3, 7):
                for delta in (-1, 0, 1):
                    a = b * multiple + delta
                    if a < 1 << 64:
                        yield a, b
    for _ in range(512):
        yield rng.getrandbits(64), rng.getrandbits(32)
        yield rng.getrandbits(64), rng.getrandbits(64)


def oracle(body, instructions):
    rng = random.Random(SEED)
    inputs = list(dict.fromkeys(operands(rng)))
    visits = Counter()
    path, faults = [], []

    def on_instruction(_uc, address, _size, _data):
        path.append(address)
        visits[address] += 1

    def on_interrupt(uc, number, _data):
        faults.append((number, uc.reg_read(x86.UC_X86_REG_EIP)))
        uc.emu_stop()

    def create_emulator():
        uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
        page = START & ~0xFFF
        uc.mem_map(page, 0x1000)
        uc.mem_write(START, body)
        uc.mem_protect(page, 0x1000, unicorn.UC_PROT_READ | unicorn.UC_PROT_EXEC)
        uc.mem_map(0x10000, 0x2000)
        uc.mem_map(SENTINEL, 0x1000)
        uc.hook_add(unicorn.UC_HOOK_CODE, on_instruction)
        uc.hook_add(unicorn.UC_HOOK_INTR, on_interrupt)
        return uc

    normal = create_emulator()
    cases, records = [], []
    for a, b in inputs:
        # Stopping on #DE leaves Unicorn's exception delivery in progress.
        emulator = normal if b else create_emulator()
        registers = [rng.getrandbits(32) for _ in REGS]
        registers[4] = STACK_TOP
        flags = 0x202 | (rng.getrandbits(12) & FLAGS)
        stack = bytearray(rng.randbytes(WINDOW_BYTES))
        struct.pack_into("<5I", stack, STACK_TOP - WINDOW_START, SENTINEL,
                         a & 0xffffffff, a >> 32, b & 0xffffffff, b >> 32)
        cases.append((registers, flags, stack))
        emulator.mem_write(WINDOW_START, bytes(stack))
        for register, value in zip(REGS, registers):
            emulator.reg_write(register, value)
        emulator.reg_write(x86.UC_X86_REG_EFLAGS, flags)
        path.clear()
        faults.clear()
        emulator.emu_start(START, SENTINEL, count=2048)
        eip = emulator.reg_read(x86.UC_X86_REG_EIP)
        values = [emulator.reg_read(register) for register in REGS]
        if faults:
            if faults != [(0, 0xa62d33)] or b != 0 or eip != faults[0][1]:
                raise ValueError(f"Unexpected x86 exception: {faults}")
        elif eip != SENTINEL or not b or (values[0] | values[2] << 32) != a % b or values[4] != STACK_TOP + 20:
            raise ValueError(f"x86 oracle did not return the expected remainder for {a:#x}, {b:#x}")
        records.append({
            "input": [a, b], "registers": values, "eip": eip, "fault_pc": faults[0][1] if faults else 0,
            "flags": emulator.reg_read(x86.UC_X86_REG_EFLAGS),
            "flags_mask": FLAGS if b > 0xffffffff else FLAGS & ~0x10,
            "stack": emulator.mem_read(WINDOW_START, WINDOW_BYTES).hex(),
        })
    return cases, {
        "seed": SEED, "cases": records, "instructions_observed": len(visits),
        "unvisited_instructions": [f"0x{i.address:08x}" for i in instructions if i.address not in visits],
        "instruction_executions": sum(visits.values()),
        "correction_path_cases": visits[0xa62d7a],
    }


def case_header(cases):
    rows = []
    for registers, flags, stack in cases:
        row = ", ".join(f"0x{v:08x}u" for v in registers)
        data = ", ".join(f"0x{v:02x}" for v in stack)
        rows.append(f"    {{{{{row}}}, 0x{flags:08x}u, {{{data}}}}},")
    (OUT / "cases.h").write_text(
        f"#define STACK_WINDOW_START 0x{WINDOW_START:x}u\n"
        f"struct Case {{ uint32_t registers[8], flags; uint8_t stack[{WINDOW_BYTES}]; }};\n"
        "static const struct Case cases[] = {\n" + "\n".join(rows) + "\n};\n")


def verify_checkouts():
    for name, commit in CANDIDATES.values():
        repo = VENDOR / name
        if not repo.is_dir():
            raise ValueError(f"Missing candidate checkout: {repo}")
        head = run("git", "-C", repo, "rev-parse", "HEAD", capture_output=True, text=True).stdout.strip()
        if head != commit or run("git", "-C", repo, "status", "--porcelain",
                                capture_output=True, text=True).stdout:
            raise ValueError(f"Expected clean candidate {name} at {commit}")


def generate(executable, body):
    kit = VENDOR / CANDIDATES["kit"][0]
    sys.path.insert(0, str(kit / "tools/recomp"))
    import translate as kit_translate

    image = kit_translate.Image(executable)
    image.md.detail = True
    insns = [image.to_insn(i) for i in image.md.disasm(body, START)]
    function = kit_translate.Function(START, "s1_unsigned_remainder", len(body), insns)
    function.measure(image)
    engine = kit_translate.Translator(image, {START}, SimpleNamespace(eager_flags=True, x87_direct=False))
    engine.prepare(function)
    text = "\n".join(engine.translate(function, ()))
    if engine.unmodelled or engine.unlisted_targets or len(insns) != 44:
        raise ValueError("recomp-kit emitted unresolved instructions")
    (OUT / "kit.c").write_text('#include "x86.h"\n#include "intrinsics.h"\n\n' + text + "\n")

    cricket = VENDOR / CANDIDATES["cricket"][0]
    sys.path.insert(0, str(cricket / "translator"))
    import x86toc

    class ClosedSliceProgram(x86toc.Program):
        def add_pointer_entries(self, pe):
            # The caller has already checked that every branch stays in this body.
            # Whole-image discovery would add unrelated candidates to this probe.
            self.pointer_entries = self.gap_entries = 0

        def next_entry(self, entry):
            if entry != START:
                raise ValueError(f"Unexpected Cricket entry {entry:#x}")
            return END

    functions = OUT / "functions.json"
    save(functions, {"functions": [{"entry": START, "ranges": [[START, END]], "name": "s1_unsigned_remainder"}],
                     "jumptables": []})
    patches = OUT / "no-patches.json"
    save(patches, {"patches": []})
    program = ClosedSliceProgram(str(executable), str(functions), str(patches))
    text, unsupported, count = x86toc.FunctionTranslator(program, program.functions[START]).translate()
    if unsupported or count != 44:
        raise ValueError(f"Cricket emitted {count} instructions and {unsupported}")
    (OUT / "cricket.c").write_text('#include "runtime.h"\n#include "simd.h"\n\n' + text + "\n")


def toolchain():
    env = dict(os.environ, EM_CACHE=str(OUT / "emcache"))
    emcc = os.environ.get("S1_EMCC")
    if not emcc:
        sdk = VENDOR / "emsdk"
        emcc = str(sdk / "upstream/emscripten/emcc")
        env["EM_CONFIG"] = str(sdk / ".emscripten")
    return os.environ.get("S1_CC", "clang"), emcc, env


def build():
    OUT.mkdir(parents=True, exist_ok=True)
    verify_checkouts()
    executable, body, insns, image_hash = source()
    for name in ("browser.json", *(f"{key}-browser.csv" for key in CANDIDATES)):
        (OUT / name).unlink(missing_ok=True)
    cases, expected = oracle(body, insns)
    case_header(cases)
    expected.update({"entry_va": START, "end_va_exclusive": END, "bytes": len(body),
                     "decoded_instructions": len(insns), "exe_sha256": image_hash, "slice_sha256": sha(body)})
    save(OUT / "oracle.json", expected)
    generate(executable, body)
    clang, emcc, env = toolchain()
    revisions = {
        "native": run(clang, "--version", capture_output=True, text=True).stdout.splitlines()[0],
        "native_target": run(clang, "-dumpmachine", capture_output=True, text=True).stdout.strip(),
        "wasm": run(emcc, "--version", capture_output=True, text=True, env=env).stdout.splitlines()[0],
        "unicorn": version("unicorn"), "capstone": version("capstone"),
    }
    save(OUT / "toolchain.json", revisions)
    for key, (repo, _) in CANDIDATES.items():
        shared = ["-std=gnu11", "-O2", f"-DS1_{'RECOMP_KIT' if key == 'kit' else 'CRICKET'}",
                  f"-I{OUT}", f"-I{VENDOR / repo / 'runtime'}", str(OUT / f"{key}.c"),
                  str(Path(__file__).with_name("probe.c"))]
        native = OUT / f"{key}-native"
        run(clang, *shared, "-g", "-o", native)
        with (OUT / f"{key}-native.csv").open("wb") as output:
            run(native, stdout=output)
        run(emcc, *shared, "-sENVIRONMENT=web", "-sMODULARIZE=1",
            f"-sEXPORT_NAME=create{key.title()}Probe", "-sEXIT_RUNTIME=1", "-o", OUT / f"{key}.js", env=env)
    print(f"Built both Native and Wasm candidates, {len(cases)} independent x86 oracle cases")


def compare(path, expected, kit):
    output = path.read_text().splitlines()
    if output[-1:] != ["S1_DONE"] or len(output) != len(expected) + 1:
        raise ValueError(f"Missing or incomplete output: {path}")
    mismatches = []
    for index, (line, case) in enumerate(zip(output[:-1], expected)):
        fields = line.split(",")
        if len(fields) != 13 or int(fields[0]) != index:
            raise ValueError(f"Malformed result line {index}: {path}")
        fault_pc, eip, flags, *registers = [int(value, 16) for value in fields[1:-1]]
        memory = fields[-1]
        mask = case["flags_mask"] & (FLAGS if kit else FLAGS & ~0x10)
        differences = []
        if registers != case["registers"]:
            differences.append("registers")
        if fault_pc != case["fault_pc"]:
            differences.append("fault_pc")
        if (kit or fault_pc) and eip != case["eip"]:
            differences.append("eip")
        if flags & mask != case["flags"] & mask:
            differences.append("defined_flags")
        if memory != case["stack"]:
            differences.append("stack_window")
        if differences:
            mismatches.append({"case": index, "input": case["input"], "difference": differences})
    return {"pass": not mismatches, "mismatches": mismatches, "count": len(expected)}


def report():
    oracle_data = json.loads((OUT / "oracle.json").read_text())
    expected = oracle_data.pop("cases")
    results = {}
    for key in CANDIDATES:
        native = OUT / f"{key}-native.csv"
        wasm = OUT / f"{key}-browser.csv"
        results[key] = {
            "commit": CANDIDATES[key][1],
            "native": compare(native, expected, key == "kit"),
            "browser_wasm": compare(wasm, expected, key == "kit"),
            "native_browser_output_identical": native.read_bytes() == wasm.read_bytes(),
            "normal_return_eip_compared": key == "kit",
            "defined_auxiliary_flag_compared": key == "kit",
            "generated_c_sha256": sha((OUT / f"{key}.c").read_bytes()),
            "wasm_sha256": sha((OUT / f"{key}.wasm").read_bytes()),
        }
    data = {"slice": oracle_data, "oracle_cases": len(expected),
            "divide_by_zero_cases": sum(bool(row["fault_pc"]) for row in expected),
            "stack_window_bytes": WINDOW_BYTES,
            "toolchain": json.loads((OUT / "toolchain.json").read_text()),
            "browser": json.loads((OUT / "browser.json").read_text()),
            "candidates": results}
    save(ROOT / "reports/s1-slice-differential.json", data)
    for key, candidate in results.items():
        for target in ("native", "browser_wasm"):
            details = candidate[target]
            print(f"{key} {target}: {details['count'] - len(details['mismatches'])}/{details['count']}")
    if not any(all(candidate[target]["pass"] for target in ("native", "browser_wasm"))
               and candidate["native_browser_output_identical"] for candidate in results.values()):
        raise SystemExit("No candidate passed both targets")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("step", choices=("build", "report"))
    args = parser.parse_args()
    {"build": build, "report": report}[args.step]()
