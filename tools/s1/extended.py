#!/usr/bin/env python3
"""Build the S1 ABI, string, and x87 probes from guest PE bytes."""

import json
import math
import random
import struct
import sys
from types import SimpleNamespace

from run import (CANDIDATES, OUT, ROOT, VENDOR, capstone, pefile, run, save,
                 sha, source, toolchain, unicorn, verify_checkouts, x86)

CORPUS = ROOT / "tests/corpus"
ORIGINAL = ((0x79608C, 0x7960C6), (0x9B1703, 0x9B1719), (0xA62018, 0xA6203F))
STACK, RET, OBJ, LOAD_FP = 0x11000, 0x30000, 0x12000, 0x13000
CALLBACK_RETURN = 0x31060
REF, HANDLE, PROC = 0xBF0B80, 0xBF0CE8, 0xAFEACC
HANDLE_VALUE = 0x80100001
IMPORTS = ("GetFileAttributesA", "CallWindowProcA", "InterlockedDecrement", "GetProcAddress", "FreeLibrary")
SHIMS = {name: 0x31000 + 16 * i for i, name in enumerate(IMPORTS)}
MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)


def ranges(path, bounds):
    with pefile.PE(str(path)) as image:
        base = image.OPTIONAL_HEADER.ImageBase
        bodies = {start: image.get_data(start - base, end - start) for start, end in bounds}
        symbols = {i.name.decode(): i.address
                   for dll in image.DIRECTORY_ENTRY_IMPORT for i in dll.imports if i.name}
        proc = image.get_string_at_rva(PROC - base) if path.name == "MapleStory.exe" else b""
    for start, body in bodies.items():
        decoded = list(MD.disasm(body, start))
        if sum(i.size for i in decoded) != len(body) or decoded[-1].mnemonic != "ret":
            raise ValueError(f"Invalid PE slice {start:#x}")
    return bodies, {k: v for k, v in symbols.items() if k in SHIMS}, proc


def fixture():
    executable = OUT / "fixture.exe"
    run("i686-w64-mingw32-gcc", "-nostdlib", "-Wl,--no-insert-timestamp,-e,_s1_resource", "-o", executable,
        CORPUS / "abi/fixture.S", "-luser32", "-lkernel32")
    nm = run("i686-w64-mingw32-nm", "-n", executable, capture_output=True, text=True).stdout
    names = ("_s1_resource", "_s1_resource_callback", "_s1_release_callback", "_s1_end")
    entries = {fields[2]: int(fields[0], 16) for row in nm.splitlines()
               if len(fields := row.split()) == 3 and fields[2] in names}
    addresses = [entries[name] for name in names]
    return executable, tuple(zip(addresses, addresses[1:]))


def rows(abi, cpu, guest, extra):
    for path in (abi["existing_path"], abi["missing_path"]):
        yield ("resource", guest[0][0], path.encode() + b"\0", 0, 0, 0.0, 0)
    for case in abi["release_cases"]:
        yield ("release", extra[0][0], b"", case["references"], case["export_available"], 0.0, 0)
    for seed in cpu["copy_seeds"]:
        payload = bytearray(random.Random(seed).randbytes(224))
        payload[:8] = bytes(8)
        yield ("copy", extra[1][0], bytes(payload), 0, 0, 0.0, 0)
    for value in cpu["truncation_inputs"]:
        for cw in cpu["x87_control_words"]:
            yield ("fp", extra[2][0], b"", 0, 0, value, cw)


def expected(cases, bodies, iat, proc, guest, abi):
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    uc.mem_map(0x10000, 0xBF0000)
    for addr, body in bodies.items():
        uc.mem_write(addr, body)
    uc.mem_write(PROC, proc + b"\0")
    for name, addr in iat.items():
        uc.mem_write(addr, struct.pack("<I", SHIMS[name]))
    # An x86 FLD gives Unicorn an independent architectural input value.
    uc.mem_write(LOAD_FP, b"\xdd\x05" + struct.pack("<I", LOAD_FP + 16))

    def r32(addr):
        return int.from_bytes(uc.mem_read(addr, 4), "little")

    def w32(addr, value):
        uc.mem_write(addr, struct.pack("<I", value & 0xFFFFFFFF))

    output = []
    for kind, entry, payload, references, has_export, value, cw in cases:
        trace = []
        live_handle = kind == "release"
        uc.mem_write(STACK - 64, bytes(128))
        uc.mem_write(OBJ, bytes(224))
        w32(STACK, RET)
        w32(REF, references)
        w32(HANDLE, HANDLE_VALUE if kind == "release" else 0)
        if kind == "resource":
            uc.mem_write(OBJ + 16, payload)
            w32(OBJ, OBJ + 16)
        elif kind == "copy":
            uc.mem_write(OBJ, payload)
        for reg in (x86.UC_X86_REG_EAX, x86.UC_X86_REG_EDX, x86.UC_X86_REG_EBX,
                    x86.UC_X86_REG_EBP, x86.UC_X86_REG_ESI, x86.UC_X86_REG_EDI):
            uc.reg_write(reg, 0)
        uc.reg_write(x86.UC_X86_REG_ECX, OBJ)
        uc.reg_write(x86.UC_X86_REG_ESP, STACK)
        uc.reg_write(x86.UC_X86_REG_EFLAGS, 0x202)
        uc.reg_write(x86.UC_X86_REG_FPCW, cw)
        if kind == "fp":
            uc.mem_write(LOAD_FP + 16, struct.pack("<d", value))
            uc.emu_start(LOAD_FP, LOAD_FP + 6, count=1)

        def shim(_uc, pc, _size, _arg):
            nonlocal live_handle
            esp = uc.reg_read(x86.UC_X86_REG_ESP)
            if pc == guest[2][0]:
                trace.append(7)
            if pc == CALLBACK_RETURN:
                trace.append(6)
                uc.reg_write(x86.UC_X86_REG_EIP, r32(esp))
                uc.reg_write(x86.UC_X86_REG_ESP, esp + 24)
                return
            if pc not in SHIMS.values():
                return
            name = next(n for n, addr in SHIMS.items() if addr == pc)
            trace.append(IMPORTS.index(name) + 1)
            arg = r32(esp + 4)
            if name == "CallWindowProcA":
                if arg != guest[1][0] or r32(esp + 8) != OBJ:
                    raise ValueError("Unexpected resource callback ABI")
                for i, item in enumerate((CALLBACK_RETURN, OBJ, 0, 0, 0)):
                    w32(esp - 20 + 4 * i, item)
                uc.reg_write(x86.UC_X86_REG_ESP, esp - 20)
                uc.reg_write(x86.UC_X86_REG_EIP, arg)
                return
            if name == "GetFileAttributesA":
                path = bytes(uc.mem_read(arg, len(payload)))
                if arg != OBJ + 16 or path != payload:
                    raise ValueError("Unexpected guest path pointer")
                result = 0x20 if path == abi["existing_path"].encode() + b"\0" else 0xFFFFFFFF
                n = 1
            elif name == "InterlockedDecrement":
                if arg != REF:
                    raise ValueError("Unexpected refcount pointer")
                result, n = r32(arg) - 1, 1
                w32(arg, result)
            elif name == "GetProcAddress":
                name_ptr = r32(esp + 8)
                if (not live_handle or arg != HANDLE_VALUE or name_ptr != PROC or
                        bytes(uc.mem_read(name_ptr, len(proc) + 1)) != proc + b"\0"):
                    raise ValueError("Unexpected export lookup")
                result, n = guest[2][0] if has_export else 0, 2
            else:
                if not live_handle or arg != HANDLE_VALUE:
                    raise ValueError("Unexpected release handle")
                live_handle = False
                result, n = 1, 1
            uc.reg_write(x86.UC_X86_REG_EAX, result)
            uc.reg_write(x86.UC_X86_REG_EIP, r32(esp))
            uc.reg_write(x86.UC_X86_REG_ESP, esp + 4 + n * 4)

        hook = uc.hook_add(unicorn.UC_HOOK_CODE, shim)
        uc.emu_start(entry, RET, count=1024)
        uc.hook_del(hook)
        eax = uc.reg_read(x86.UC_X86_REG_EAX)
        edx = uc.reg_read(x86.UC_X86_REG_EDX)
        esp = uc.reg_read(x86.UC_X86_REG_ESP)
        if uc.reg_read(x86.UC_X86_REG_EIP) != RET or esp != STACK + 4:
            raise ValueError(f"x86 did not return from {entry:#x}")
        if kind == "fp" and (eax | edx << 32) != (math.trunc(value) & ((1 << 64) - 1)):
            raise ValueError("x86 FISTP disagrees with mathematical truncation")
        fields = (eax, edx, esp, r32(REF), r32(HANDLE), uc.reg_read(x86.UC_X86_REG_FPCW), live_handle)
        output.append(",".join([*(f"{field:x}" for field in fields),
                                uc.mem_read(OBJ, 224).hex(), "".join(map(str, trace))]))
    return output


def write_inputs(cases, iat, guest, abi, proc):
    macros = {"OBJ": OBJ, "STACK": STACK, "RET": RET, "REF": REF, "HANDLE": HANDLE,
              "PROC": PROC, "HANDLE_VALUE": HANDLE_VALUE,
              "CALLBACK": guest[1][0], "RELEASE_CALLBACK": guest[2][0]}
    lines = [f"#define {key} 0x{value:x}u" for key, value in macros.items()]
    for name, addr in iat.items():
        lines += [f"#define SLOT_{name} 0x{addr:x}u", f"#define SHIM_{name} 0x{SHIMS[name]:x}u"]
    proc_bytes = ",".join(map(str, proc + b"\0"))
    lines += [f"static const uint8_t proc_name[] = {{{proc_bytes}}};",
              f'#define RESOURCE_PATH {json.dumps(abi["existing_path"])}',
              "enum Kind { RESOURCE, RELEASE, COPY, FP };",
              "static const struct { enum Kind kind; uint32_t entry, refs, has_export; double value;",
              "    uint16_t cw; uint8_t data[224]; } abi_cases[] = {"]
    for kind, entry, payload, refs, has_export, value, cw in cases:
        data = ",".join(map(str, payload)) if payload else "0"
        lines.append(f"    {{{kind.upper()},0x{entry:x}u,{refs},{int(has_export)},{value.hex()},{cw},{{{data}}}}},")
    (OUT / "abi-inputs.h").write_text("\n".join(lines + ["};", ""]))


def generate(images, candidate):
    repo = VENDOR / CANDIDATES[candidate][0]
    prefix, cpu = ("fn", "X86") if candidate == "kit" else ("f", "CPU")
    if candidate == "kit":
        sys.path.insert(0, str(repo / "tools/recomp"))
        import translate as t
    else:
        sys.path.insert(0, str(repo / "translator"))
        import x86toc as t

        class SliceProgram(t.Program):
            def add_pointer_entries(self, pe):
                self.pointer_entries = self.gap_entries = 0

            def next_entry(self, entry):
                return entry + len(bodies[entry])

    sections = []
    failures = {}
    for path, bodies in images:
        if candidate == "kit":
            image = t.Image(path)
            image.md.detail = True
            engine = t.Translator(image, set(bodies), SimpleNamespace(eager_flags=True, x87_direct=False))
        else:
            functions = OUT / "abi-functions.json"
            save(functions, {"functions": [{"entry": a, "ranges": [[a, a + len(b)]], "name": f"probe_{a:x}"}
                                           for a, b in bodies.items()], "jumptables": []})
            program = SliceProgram(str(path), str(functions), str(OUT / "no-patches.json"))
        for addr, body in bodies.items():
            if candidate == "kit":
                insns = [image.to_insn(i) for i in image.md.disasm(body, addr)]
                function = t.Function(addr, f"probe_{addr:x}", len(body), insns)
                function.measure(image)
                engine.prepare(function)
                sections.extend(engine.translate(function, ()))
                if engine.unmodelled or engine.unlisted_targets:
                    raise ValueError(f"Unresolved recomp-kit code at {addr:#x}")
            else:
                code, unsupported, count = t.FunctionTranslator(program, program.functions[addr]).translate()
                if unsupported or count != len(list(MD.disasm(body, addr))):
                    failures[f"0x{addr:08x}"] = {str(k): v for k, v in unsupported.items()}
                    continue
                sections.append(code)

    addrs = [addr for _, bodies in images for addr in bodies if f"0x{addr:08x}" not in failures]
    lines = ["#include \"x86.h\"\n#include \"intrinsics.h\"" if candidate == "kit" else
             "#include \"runtime.h\"\n#include \"simd.h\""]
    lines.extend(sections)
    lines += [f"int translated({cpu} *c, uint32_t addr) {{", "    switch (addr) {"]
    lines.extend(f"    case 0x{addr:x}: {prefix}_{addr:08x}(c); return 1;" for addr in addrs)
    lines += ["    default: return 0;", "    }", "}"]
    if candidate == "cricket":
        # Use the pinned upstream arithmetic helpers. The remainder of that
        # translation unit includes title-specific dispatch and host services.
        runtime = (repo / "runtime/runtime.c").read_text()
        helpers = runtime[runtime.index("static double round_mode("):runtime.index("double RF80(")]
        lines.extend(["#include <math.h>", helpers])
    generated = OUT / f"{candidate}-abi.c"
    generated.write_text("\n".join(lines) + "\n")
    return generated, failures


def main():
    OUT.mkdir(parents=True, exist_ok=True)
    verify_checkouts()
    executable, _, _, locked_hash = source()
    synthetic, guest = fixture()
    guest_bodies, guest_iat, _ = ranges(synthetic, guest)
    real_bodies, real_iat, proc = ranges(executable, ORIGINAL)
    abi = json.loads((CORPUS / "abi/cases.json").read_text())
    cpu = json.loads((CORPUS / "cpu/cases.json").read_text())
    cases = list(rows(abi, cpu, guest, ORIGINAL))
    iat = {**guest_iat, **real_iat}
    write_inputs(cases, iat, guest, abi, proc)
    oracle = expected(cases, guest_bodies | real_bodies, iat, proc, guest, abi)
    save(OUT / "abi-oracle.json", {"cases": [row[0] for row in cases], "oracle": oracle,
         "source_exe_sha256": locked_hash,
         "real_slices": [{"start": f"0x{addr:08x}", "size": len(body), "sha256": sha(body)}
                         for addr, body in real_bodies.items()],
         "imports": {name: f"0x{addr:08x}" for name, addr in iat.items()},
         "guest_entries": [f"0x{start:08x}" for start, _ in guest]})
    (OUT / "browser-full.json").unlink(missing_ok=True)
    clang, emcc, env = toolchain()
    failures = {}
    for key, (name, _) in CANDIDATES.items():
        generated, failures[key] = generate(((synthetic, guest_bodies), (executable, real_bodies)), key)
        native = OUT / f"{key}-abi-native"
        shared = ["-std=gnu11", "-O2", f"-DS1_{key.upper()}", f"-I{OUT}", f"-I{VENDOR / name / 'runtime'}",
                  generated, ROOT / "tools/s1/abi-probe.c"]
        run(clang, *shared, "-pthread", "-g", "-o", native)
        with (OUT / f"{key}-abi-native.csv").open("wb") as output:
            run(native, stdout=output)
        run(emcc, *shared, "-sENVIRONMENT=worker", "-sASYNCIFY=1", "-sMODULARIZE=1",
            f"-sEXPORT_NAME=create{key.title()}Abi", "-sEXIT_RUNTIME=1", "-o", OUT / f"{key}-abi.js", env=env)
    save(OUT / "abi-translator.json", failures)


if __name__ == "__main__":
    main()
