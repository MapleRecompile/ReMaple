#!/usr/bin/env python3
"""Generate stable C++ shards from the verified x86 closure using recomp-kit."""

from collections import Counter, defaultdict
import csv
import io
from types import SimpleNamespace

from common import KIT_COMMIT, REPORTS, file_sha, sha, use_kit, write
from scope import BUFFER, HANDLE, RETURN, SHIM, STACK, cs

use_kit()
import translate as kit

# The upstream module defines legacy CRT intrinsic addresses for another
# title. This pipeline translates the locked instructions at every entry.
kit.configure_intrinsics({})


def hx(addr):
    return f"0x{addr:08x}"


class GuardedTranslator(kit.Translator):
    @staticmethod
    def frame(ins, body):
        return [f"s2_instruction(c, {hx(ins.addr)}u);", *kit.Translator.frame(ins, body)]


def cpp_data(data):
    return ",".join(f"0x{byte:02x}" for byte in data)


def translate(exe, bodies, metadata, fixture):
    image = kit.Image(exe)
    image.md.detail = True
    opts = SimpleNamespace(eager_flags=True, x87_direct=True)
    engine = GuardedTranslator(image, {body.start for body in bodies}, opts)
    fixture_path, fixture_body = fixture
    test = GuardedTranslator(kit.Image(fixture_path), {fixture_body.start},
                              SimpleNamespace(eager_flags=True, x87_direct=True,
                                              allow_unmodelled="S2 negative UD2 probe only"))
    groups = ([(body, engine, image) for body in bodies] +
              [(fixture_body, test, test.image)])
    emitted = {}
    alternates = {}
    for body, emitter, module in groups:
        instructions = [module.to_insn(ins) for ins in body.insns]
        fn = kit.Function(body.start, body.kind, len(body.code), instructions)
        fn.measure(module)
        emitter.prepare(fn, strict=True)
        entries = metadata["table_targets"] if body.kind == "bounded-switch" else ()
        if entries and set(emitter.jumptables.get((body.start, metadata["switch_pc"]), [])) != set(entries):
            raise ValueError("recomp-kit decoded a different switch table")
        generated = emitter.translate(fn, entries)
        guarded = Counter(line.strip() for line in generated if line.strip().startswith("s2_instruction("))
        expected = Counter(f"s2_instruction(c, {hx(ins.address)}u);" for ins in body.insns)
        if guarded != expected:
            raise ValueError(f"Source address guard coverage incomplete in {body.start:#x}")
        emitted[body.start] = generated
        alternates[body.start] = entries
    if engine.unmodelled or engine.unlisted_targets or len(test.unmodelled) != 1:
        raise ValueError(f"Unexpected translation gaps: {engine.unmodelled}, {engine.unlisted_targets}, {test.unmodelled}")
    if any("recomp_unmodelled(" in line for addr, code in emitted.items()
           if addr != fixture_body.start for line in code):
        raise ValueError("Unexpected emitting of a real-slice trap")
    return emitted, alternates, dict(engine.stats), test.unmodelled


def emit(work, exe, bodies, info, fixture):
    assembled, alternates, stats, test = translate(exe, bodies, info, fixture)
    fixture_body = fixture[1]
    by_addr = {body.start: body for body in [*bodies, fixture_body]}
    lookup = sorted((addr, owner) for owner in assembled for addr in (owner, *alternates[owner]))
    work.mkdir(parents=True, exist_ok=True)
    consts = {"S2_STACK": STACK, "S2_BUFFER": BUFFER, "S2_RETURN": RETURN, "S2_HANDLE": HANDLE,
              "S2_SHIM": SHIM, "S2_TABLE": info["table"], "S2_IAT": info["tail_iat"],
              "S2_TAIL_PC": info["tail_pc"], "S2_FIXTURE_BASE": 0x1000000}
    header = ['#pragma once', '#include "s2-runtime.hpp"']
    for label, number in consts.items():
        header.append(f"inline constexpr uint32_t {label} = {hx(number)}u;")
    for label, value in (("S2_MODULE_SHA", info["sha256"]), ("S2_CODE_VERSION", info["code_version"]),
                         ("S2_FIXTURE_SHA", file_sha(fixture[0])), ("S2_FIXTURE_VERSION", sha(fixture_body.code))):
        header.append(f'inline constexpr const char *{label} = "{value}";')
    header.append(f"inline constexpr uint32_t S2_IMAGE_BASE = {hx(info['base'])}u;")
    header.extend(f"void fn_{addr:08x}(X86 *c);" for addr, _ in lookup)
    (work / "translated.hpp").write_text("\n".join(header) + "\n")

    shards = defaultdict(list)
    for addr, generated in assembled.items():
        shards[addr >> 16].append((addr, generated))
    maps = []
    for shard, entries in sorted(shards.items()):
        path = work / f"blocks_{shard:04x}.cpp"
        lines = ['#include "translated.hpp"', ""]
        for addr, generated in entries:
            insns = {hx(ins.address): ins for ins in by_addr[addr].insns}
            for line in generated:
                marker = line.strip()
                if marker.startswith("s2_instruction("):
                    key = marker.removeprefix("s2_instruction(c, ").removesuffix("u);")
                    ins = insns[key]
                    maps.append({"pc": ins.address, "bytes": ins.size, "mnemonic": ins.mnemonic,
                                 "file": path.name, "line": len(lines) + 1, "owner": addr,
                                 "module": "unsupported-fixture" if addr == fixture_body.start else "MapleStory.exe"})
                lines.append(line)
            lines.append("")
        path.write_text("\n".join(lines))

    lines = ['#include "translated.hpp"', '']
    for body in by_addr.values():
        lines.append(f"static const uint8_t bytes_{body.start:08x}[] = {{{cpp_data(body.code)}}};")
    lines.append(f"static const uint8_t table_bytes[] = {{{cpp_data(info['table_bytes'])}}};")
    lines.extend(["", "const S2Span s2_images[] = {"])
    for body in by_addr.values():
        symbol = f"bytes_{body.start:08x}"
        lines.append(f"    {{{hx(body.start)}u, {symbol}, sizeof({symbol})}},")
    lines.extend(["    {S2_TABLE, table_bytes, sizeof(table_bytes)},",
                  "};", "const size_t s2_image_count = sizeof(s2_images) / sizeof(*s2_images);",
                  "const S2Entry s2_entries[] = {"])
    lines.extend(f"    {{{hx(addr)}u, fn_{addr:08x}, {str(owner == fixture_body.start).lower()}}},"
                 for addr, owner in lookup)
    lines.extend(["};", "const size_t s2_entry_count = sizeof(s2_entries) / sizeof(*s2_entries);",
                  "const S2Insn s2_instructions[] = {"])
    lines.extend(f"    {{{hx(row['pc'])}u, bytes_{row['owner']:08x} + {row['pc'] - row['owner']}, {row['bytes']}u}},"
                 for row in sorted(maps, key=lambda row: row["pc"]))
    lines.extend(["};", "const size_t s2_instruction_count = sizeof(s2_instructions) / sizeof(*s2_instructions);",
                  "const uint32_t s2_continuations[] = {"])
    lines.extend(f"    {hx(ins.address + ins.size)}u," for body in bodies for ins in body.insns
                 if ins.group(cs.CS_GRP_CALL))
    lines.extend(["};", "const size_t s2_continuation_count = sizeof(s2_continuations) / sizeof(*s2_continuations);"])
    (work / "dispatch.cpp").write_text("\n".join(lines) + "\n")
    write(work / "source-map.json", maps)
    dispatch = []
    for pc, owner in lookup:
        row = {"pc": pc, "function": owner, "kind": "block" if pc != owner else "function",
               "module": "unsupported-fixture" if owner == fixture_body.start else "MapleStory.exe",
               "source": "locked_pe_switch_table" if pc != owner else "locked_pe_slice_entry"}
        if owner == fixture_body.start:
            row["source"] = "self_authored_ud2_probe"
        dispatch.append(row)
    write(work / "dispatch.json", dispatch)
    write(work / "translation.json", {"real_instructions": sum(len(body.insns) for body in bodies),
                                      "recomp_kit": KIT_COMMIT, "stats": stats, "unsupported_fixture": test,
                                      "image": {k: v for k, v in info.items() if k != "table_bytes"}})


def support_report(bodies):
    counts = Counter(ins.mnemonic for body in bodies for ins in body.insns)
    text = io.StringIO()
    out = csv.writer(text, lineterminator="\n")
    out.writerow(["category", "operation", "static_sites", "status"])
    for op in sorted(counts):
        out.writerow(["isa", op, counts[op], "compiled_in_closed_slice"])
    out.writerows([["abi", "cdecl wrapper and return", 1, "differential"],
                   ["abi", "callee-cleanup calls", 3, "differential"],
                   ["abi", "stdcall import tail", 1, "controlled_runtime_boundary"],
                   ["abi", "guest stack, register and pointer state", "", "differential"],
                   ["isa", "ud2", 1, "fixture_fails_closed"]])
    (REPORTS / "isa-support.csv").write_text(text.getvalue())


def hashes(directory):
    return {file.name: file_sha(file) for file in sorted(directory.iterdir()) if file.is_file()}
