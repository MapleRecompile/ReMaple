#!/usr/bin/env python3
"""Generate and advance the strict Native boot from the locked PE entry."""

import argparse
from bisect import bisect_right
from heapq import heappop, heappush
from itertools import count
import json
import os
import re
import struct
import subprocess
import sys
from tempfile import TemporaryDirectory

from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "s2"))
from common import CORE, KIT_COMMIT, PROFILE, REPORTS, ROOT, WORKSPACE, file_sha, locked_image, read, run, use_kit, write
from scope import cs, target

use_kit()
import translate as kit

OUT = ROOT / "tools/bin/s3"
GEN = OUT / "gen"
BUILD = OUT / "native"
kit.configure_intrinsics({})
kit.SPEEDUPS["icall_shim_inline"] = False


class BootTranslator(kit.Translator):
    def _emit(self, fn, i, ins, mnemonic, continuation, live):
        encoded = self.instruction_bytes[ins.addr]
        if encoded == b"\xe8\0\0\0\0":
            return ["c->r[R_ESP] -= 4;", f"wr32(c->r[R_ESP], 0x{continuation:08x}u);"]
        if encoded in (b"\x07", b"\x1f"):
            return ["s3_pop_flat_data_segment(c);"]
        if encoded == b"\xd7" and mnemonic == "XLATB":
            return ["const uint32_t offset = c->r[R_EBX] + uint8_t(c->r[R_EAX]);",
                    "c->r[R_EAX] = (c->r[R_EAX] & 0xffffff00u) | rd8(offset);"]
        return super()._emit(fn, i, ins, mnemonic, continuation, live)

    def frame(self, ins, body):
        guarded = [line.replace("recomp_unknown_call(", "s3_unknown_call(") for line in body]
        data = self.instruction_bytes[ins.addr]
        low = int.from_bytes(data[:8], "little")
        high = int.from_bytes(data[8:], "little")
        check = f"s3_instruction(c, 0x{ins.addr:08x}u, {len(data)}u, 0x{low:x}ull, 0x{high:x}ull);"
        lines = [check]
        # v083 task allocator writes its header immediately after HeapAlloc.
        # Preserve the guest null-page fault even in flat-arena Wasm builds.
        stores = {0x4030d8: b"\x89\x18", 0x4031c1: b"\x89\x30"}
        if ins.addr in stores:
            if data != stores[ins.addr]:
                raise ValueError("changed task allocation store")
            lines.extend([
                "if (!c->r[R_EAX]) {",
                "    const uint32_t info = c->r[R_ESP] - 16;",
                "    if (info >= GUEST_NULL_LIMIT && info <= GUEST_SIZE - 8) {",
                "        wr32(info, 1); wr32(info + 4, 0);",
                "        recomp_seh_raise(c, 0xc0000005u, 0, 2, info);",
                "    }",
                "    __builtin_trap();",
                "}",
            ])
        if ins.addr in self.unavailable_tls_accesses:
            lines.append("s3_unavailable_static_tls(c);")
        lines.extend(kit.Translator.frame(ins, guarded))
        if ins.mnem == "CALL" and any("CALL_FN(" in line or "recomp_call(c," in line for line in guarded):
            lines.append(f"s3_verify_return(c, 0x{ins.addr + len(data):08x}u);")
        if ins.addr in self.legacy_restores:
            lines.append("recomp_msvc_frame_leave(c);")
        if ins.addr in self.legacy_checkpoints:
            stub, info = self.legacy_checkpoints[ins.addr]
            lines += [f"{{ jmp_buf *b_ = recomp_msvc_frame_enter(c, 0x{stub:08x}u, 0x{info:08x}u);",
                      "  if (setjmp(*b_)) { recomp_jump(c, recomp_msvc_frame_land(c)); return; } }"]
        return lines


class StartGraph:
    def __init__(self, exe, functions, base=None, module=None, xp_dynamic_tls=False):
        if CORE:
            from recompcore.pe import load_image
            self.image = load_image(kit, Path(exe), base)
        else:
            self.image = kit.Image(exe, base=base)
        self.image.md.detail = True
        self.module = module
        self.xp_dynamic_tls = xp_dynamic_tls
        delta = self.image.base - self.image.preferred_base
        self.functions = {}
        self.intervals = []
        for va, name, ranges, _, _ in read(functions):
            if not isinstance(va, int):
                continue
            va += delta
            ranges = [(start + delta, end + delta) for start, end in ranges]
            self.functions[va] = name, ranges
            self.intervals += [(start, end, va) for start, end in ranges]
        self.intervals.sort()
        self.starts = [start for start, _, _ in self.intervals]
        self.selected = {}
        self.addrs = {}
        self.recovered = {}
        self.edges = []
        self.legacy_checkpoints = {}
        self.legacy_targets = ()
        if self.module is None:
            self.bind_legacy_checkpoint(0x00494ED1, 0x00494EE6)
            self.bind_legacy_checkpoint(0x0043FB25, 0x0043FB39)
            self.bind_legacy_checkpoint(0x009E9CE4, 0x009E9CF6)
            self.bind_legacy_checkpoint(0x009F19F2, 0x009F1A08)
            self.bind_legacy_checkpoint(0x009F7159, 0x009F716C)
            self.bind_legacy_checkpoint(0x009FE8C9, 0x009FE8E1)

    def bind_legacy_checkpoint(self, entry, checkpoint):
        # Startup files, sound effects, and network errors have VC6 catch handlers.
        # The old _EH_prolog publishes its frame before the local stack and
        # saved registers exist. Capture the caller after it stores ESP.
        prologue = self.bytes_at(entry, 10)
        if (prologue[:1] != b"\xb8" or prologue[5:6] != b"\xe8" or
                entry + 10 + struct.unpack_from("<i", prologue, 6)[0] != 0x00A60B98 or
                self.bytes_at(checkpoint, 3) != b"\x89\x65\xf0"):
            raise ValueError(f"Unrecognized VC6 frame at {entry:#x}")
        stub = struct.unpack_from("<I", prologue, 1)[0]
        code = self.bytes_at(stub, 10)
        if (code[:1] != b"\xb8" or code[5:6] != b"\xe9" or
                stub + 10 + struct.unpack_from("<i", code, 6)[0] != 0x00A60836):
            raise ValueError("Unrecognized VC6 handler stub")
        info = struct.unpack_from("<I", code, 1)[0]
        magic, states, unwind, count, tries = struct.unpack("<5I", self.bytes_at(info, 20))
        if magic != 0x19930520 or not 1 <= states <= 256 or not 1 <= count <= 32:
            raise ValueError("Unsupported VC6 FuncInfo")
        targets = {address for _, address in struct.iter_unpack("<iI", self.bytes_at(unwind, states * 8))
                   if address}
        for _, _, _, handlers, table in struct.iter_unpack("<5I", self.bytes_at(tries, count * 20)):
            if not 1 <= handlers <= 32:
                raise ValueError("Unsupported VC6 catch table")
            targets.update(target for _, _, _, target in struct.iter_unpack("<4I", self.bytes_at(table, handlers * 16)))
        if not all(self.exe_code(target) for target in targets):
            raise ValueError("VC6 metadata contains an unmapped funclet")
        self.legacy_checkpoints[checkpoint] = stub, info
        self.legacy_targets = tuple(sorted(set(self.legacy_targets) | targets))

    def exe_code(self, pc):
        return any(start <= pc < end for start, end, _ in self.image.exec_ranges)

    def bytes_at(self, pc, size):
        offset = pc - self.image.base
        return self.image.data[offset:offset + size]

    def crt_initializer_targets(self, ranges):
        delta = self.image.base - self.image.preferred_base
        for original_start, original_end in ranges:
            start, end = original_start + delta, original_end + delta
            if not any(low <= start < end <= high for low, high, _ in self.image.data_ranges):
                raise ValueError(f"CRT function pointer table outside data ranges at {start:#x}")
            for (pc,) in struct.iter_unpack("<I", self.bytes_at(start, end - start)):
                if pc and self.exe_code(pc):
                    yield pc

    def owner(self, pc):
        if pc in self.recovered:
            return self.recovered[pc]
        if pc in self.functions:
            return pc
        index = bisect_right(self.starts, pc) - 1
        if index >= 0 and self.intervals[index][0] <= pc < self.intervals[index][1]:
            return self.intervals[index][2]
        return pc

    def recover_fragment(self, start, conflicting_owner=None):
        # Ghidra can omit small linked helpers. Reconstruct their local CFG
        # from branch targets and fallthrough, stopping at known function ranges.
        end = min(hi for lo, hi, _ in self.image.exec_ranges if lo <= start < hi)
        end = min(start + 192, end)
        pending = [start]
        decoded = {}
        while pending and len(decoded) < 80:
            pc = pending.pop()
            if not start <= pc < end or pc in decoded:
                continue
            if self.owner(pc) not in (pc, conflicting_owner):
                continue
            if pc != start and (pc in self.functions or pc in self.selected):
                continue
            ins = next(self.image.md.disasm(self.bytes_at(pc, min(15, end - pc)), pc, count=1), None)
            if ins is None:
                continue
            decoded[pc] = ins
            if ins.group(cs.CS_GRP_RET) or ins.group(cs.CS_GRP_INT):
                continue
            if ins.group(cs.CS_GRP_JUMP):
                destination = target(ins)
                if destination is not None:
                    pending.append(destination)
            if ins.mnemonic != "jmp":
                pending.append(pc + ins.size)
        return [decoded[pc] for pc in sorted(decoded)]

    def scan(self, pc):
        owner = self.owner(pc)
        if owner in self.selected and pc in self.addrs[owner]:
            self.selected[owner][1].add(pc)
            return None
        if not self.exe_code(pc):
            return None

        instructions = []
        if owner not in self.selected and owner in self.functions:
            name, bounds = self.functions[owner]
            for start, end in bounds:
                instructions.extend(self.image.md.disasm(self.bytes_at(start, end - start), start))
            instructions.sort(key=lambda ins: ins.address)
        addrs = {ins.address for ins in instructions}

        if pc not in addrs:
            # A real x86 target can expose a bad Ghidra boundary, including a
            # false function beginning in the middle of an instruction.
            instructions = self.recover_fragment(pc, owner)
            addrs = {ins.address for ins in instructions}
            owner = pc
            name = f"fragment_{owner:08x}"
            self.recovered.update((address, owner) for address in addrs)
        if pc not in addrs or owner not in addrs:
            return None

        try:
            decoded = [self.image.to_insn(ins) for ins in instructions]
        except kit.TranslateError as error:
            self.decode_errors[owner] = str(error)
            return None
        fn = kit.Function(owner, name, instructions[-1].address + instructions[-1].size - owner, decoded)
        fn.fallthrough = [ins.address + ins.size for ins in instructions]
        fn.contiguous = [end == next_pc for end, next_pc in zip(
            fn.fallthrough, [ins.addr for ins in fn.insns[1:]] + [fn.end], strict=True)]
        self.selected[owner] = (fn, {pc}, instructions)
        self.addrs[owner] = addrs
        return owner

    def vector_callbacks(self, instructions, call_index):
        # The verified MSVC vector constructor takes the constructor and
        # destructor as its fourth and fifth stack arguments at 0x00a61a3e.
        expected = instructions[call_index].address
        pushes = []
        for index in range(call_index - 1, max(-1, call_index - 13), -1):
            ins = instructions[index]
            if ins.address + ins.size != expected or any(ins.group(group) for group in
                    (cs.CS_GRP_CALL, cs.CS_GRP_JUMP, cs.CS_GRP_RET, cs.CS_GRP_INT)):
                break
            expected = ins.address
            if ins.mnemonic != "push":
                continue
            address = target(ins)
            if address is None and index and ins.operands[0].type == cs.CS_OP_REG:
                previous = instructions[index - 1]
                # The linker can materialize a callback in a register just before its push.
                if previous.address + previous.size == ins.address and previous.mnemonic == "mov":
                    dest, source = previous.operands
                    if dest.type == cs.CS_OP_REG and dest.reg == ins.operands[0].reg and source.type == cs.CS_OP_IMM:
                        address = source.imm
            pushes.append(address)
            if len(pushes) == 5:
                return [pc for pc in pushes[3:] if pc is not None and self.exe_code(pc)]
        return []

    def collect(self, roots, initializer_targets, limit, recover_switch_cases=False, root_provenance=None):
        self.selected.clear()
        self.addrs.clear()
        self.recovered.clear()
        self.edges.clear()
        self.decode_errors = {}
        pending = []
        ordering = count()
        table_decoder = kit.Translator(self.image, set(self.functions), None) if recover_switch_cases else None

        def enqueue(cost, pc, site, source):
            heappush(pending, (cost, next(ordering), pc, site, source))

        for i, pc in enumerate(roots):
            source = "entry" if i == 0 else "observed_dispatch"
            enqueue(-1, pc, None, root_provenance.get(pc, source) if root_provenance else source)
        for pc in self.legacy_targets:
            enqueue(-1, pc, None, "vc6_exception_funclet")
        # The linker orders these callbacks. Favor the early callbacks and their
        # reachable code before expanding the rest of the client's call graph.
        for i, pc in enumerate(initializer_targets):
            enqueue(i // 8, pc, None, "linked_crt_initializer_table")

        seen = set()
        while pending:
            cost, _, pc, site, provenance = heappop(pending)
            if pc in seen:
                continue
            seen.add(pc)
            if len(self.selected) >= limit and self.owner(pc) not in self.selected:
                continue
            owner = self.scan(pc)
            if owner is None:
                continue
            body, _, insns = self.selected[owner]
            self.edges.append((site, pc, provenance))
            for index, ins in enumerate(insns):
                # VC6 catch funclets can return the resume address in EAX.
                # RET is not a direct edge, even when the epilogue follows it.
                if (self.module is None and ins.mnemonic == "ret" and index and
                        insns[index - 1].address + 5 == ins.address and
                        insns[index - 1].bytes[:1] == b"\xb8" and ins.size == 1):
                    resume = struct.unpack_from("<I", insns[index - 1].bytes, 1)[0]
                    if resume == ins.address + 1 and self.exe_code(resume):
                        enqueue(cost, resume, ins.address, "vc6_catch_continuation")
                if ins.group(cs.CS_GRP_CALL) or ins.group(cs.CS_GRP_JUMP):
                    dest = target(ins)
                    if dest is not None and dest not in body.addrs and self.exe_code(dest):
                        enqueue(cost + 1, dest, ins.address, "direct_x86_transfer")
                    if self.module is None and dest == 0x00A61A3E and ins.mnemonic == "call":
                        for callback in self.vector_callbacks(insns, index):
                            enqueue(cost + 1, callback, ins.address, "msvc_vector_callback_argument")
                    if table_decoder and dest is None and table_decoder.is_table_site(body.insns[index]):
                        # Ghidra can omit whole switch cases. Preserve whether the
                        # pinned decoder recovered a bound or inferred the table.
                        try:
                            cases = table_decoder.decode_jumptable(body, index)
                        except kit.TranslateError:
                            cases = None
                        source = ("inferred_x86_jump_table" if
                                  (owner, ins.address) in table_decoder.table_sites_inferred else
                                  "bounded_x86_jump_table")
                        for case in cases or ():
                            if case not in body.addrs and self.exe_code(case):
                                enqueue(cost + 1, case, ins.address, source)
                if ins.group(cs.CS_GRP_RET) or ins.group(cs.CS_GRP_INT) or ins.mnemonic == "jmp":
                    continue
                fallthrough = ins.address + ins.size
                if fallthrough not in body.addrs and self.exe_code(fallthrough):
                    enqueue(cost, fallthrough, ins.address, "decoded_fallthrough")

    def generate(self):
        entries = set(self.selected)
        for _, alternates, _ in self.selected.values():
            entries.update(alternates)
        opts = type("Options", (), {"eager_flags": True, "x87_direct": True,
                                    "allow_unmodelled": "stop if an undecoded boot instruction is reached"})()
        tr = BootTranslator(self.image, entries, opts)
        tr.legacy_checkpoints = self.legacy_checkpoints
        failed = [{"pc": pc, "error": error} for pc, error in sorted(self.decode_errors.items())]
        declarations, table, returns, sources = [], [], set(), {}
        prepared = set()
        for va in sorted(self.selected):
            fn, _, _ = self.selected[va]
            try:
                tr.prepare(fn)
            except kit.TranslateError as error:
                failed.append({"pc": va, "error": str(error)})
                continue
            prepared.add(va)
        for va in sorted(prepared):
            fn, alternatives, insns = self.selected[va]
            extra = tuple(sorted(alternatives - {va}))
            tr.instruction_bytes = {ins.address: bytes(ins.bytes) for ins in insns}
            tr.legacy_restores = {fn.insns[i].addr for i in kit.seh_restore_sites(fn)} if self.legacy_checkpoints else set()
            tr.unavailable_tls_accesses = {
                ins.address for ins in insns if self.xp_dynamic_tls and any(
                    op.type == cs.CS_OP_MEM and op.mem.segment == cs.x86.X86_REG_FS and op.mem.disp == 0x2C
                    for op in ins.operands)
            }
            try:
                generated = tr.translate(fn, extra)
            except kit.TranslateError as error:
                failed.append({"pc": va, "error": str(error)})
                continue
            path = GEN / f"boot_{va >> 16:04x}.cpp"
            sources.setdefault(path, ['#include "startup.hpp"', '#include "intrinsics.h"',
                                      '#include "seh.h"', '#include "msvc_eh.h"'])
            sources[path].extend(generated)
            for entry in (va, *extra):
                declarations.append(f"void fn_{entry:08x}(X86 *c);")
                table.append((entry, f"fn_{entry:08x}"))
            returns.update(i.address + i.size for i in insns if i.group(cs.CS_GRP_CALL))
        table.sort()
        stats = {"native_entries": len(table), "selected_functions": len(self.selected),
                "failed_functions": failed, "emitted_traps": tr.unmodelled,
                "seed_provenance": self.edges}
        return table, returns, sources, declarations, stats


def emit(path, code):
    contents = "\n".join(code) + "\n"
    if not path.exists() or contents != path.read_text():
        path.write_text(contents)


def module_registry(name, base, end, rows, continuation):
    tag = f"m{base:08x}"
    pc_list = ",".join(f"0x{pc:08x}u" for pc, _ in rows)
    fun_list = ",".join(symbol for _, symbol in rows)
    ret_list = ",".join(f"0x{pc:08x}u" for pc in sorted(continuation)) or "0"
    return [
        f"static const uint32_t {tag}_pcs[] = {{{pc_list}}};",
        f"static const uint32_t {tag}_returns[] = {{{ret_list}}};",
        f"static void (*const {tag}_fns[])(X86 *) = {{{fun_list}}};",
        f"static RecompHookFn {tag}_hooks[{len(rows)}];",
        f"static uint8_t {tag}_hooked[{len(rows)}];",
        f'static const RecompModule {tag} = {{"{name}", 0x{base:x}u, 0x{end:x}u, {tag}_pcs, {len(rows)},',
        f"    {tag}_fns, {tag}_hooks, {tag}_hooked, {tag}_returns, {len(continuation)}, nullptr}};",
        f"static const bool {tag}_registered = (recomp_module_register(&{tag}), true);",
    ]


def tables(graphs, compiled):
    table, returns, sources, declarations, stats, registry = [], set(), {}, [], {}, []
    for name, graph in graphs.items():
        rows, continuation, shards, symbols, summary = compiled[name][1]
        table.extend(rows)
        returns.update(continuation)
        declarations.extend(symbols)
        for path, code in shards.items():
            sources.setdefault(path, []).extend(code)
        stats[name] = summary
        if not graph.module or not rows:
            continue
        base, end = graph.image.base, graph.image.end
        registry.extend(module_registry(name, base, end, rows, continuation))
    emit(GEN / "entries.hpp", ['#pragma once', '#include "startup.hpp"', *declarations])
    for path, code in sources.items():
        emit(path, code)
    for path in GEN.glob("boot_*.cpp"):
        if path not in sources:
            path.unlink()
    emit(GEN / "dispatch.cpp", ['#include "entries.hpp"', "const S3Entry s3_entries[] = {",
         *(f"    {{0x{address:08x}u, {symbol}}}," for address, symbol in sorted(table)),
         "};", "const size_t s3_entry_count = sizeof(s3_entries) / sizeof(*s3_entries);",
         "const uint32_t s3_returns[] = {", *(f"    0x{pc:08x}u," for pc in sorted(returns)), "};",
         "const size_t s3_return_count = sizeof(s3_returns) / sizeof(*s3_returns);", *registry])
    return {"native_entries": len(table), "modules": stats,
            "generated_files": {path.name: file_sha(path) for path in sorted(GEN.glob("*.cpp"))}}


def main():
    global GEN, BUILD
    parser = argparse.ArgumentParser()
    parser.add_argument("--limit", type=int, default=450)
    parser.add_argument("--dll-limit", type=int, default=240)
    parser.add_argument("--passes", type=int, default=8)
    mode = parser.add_mutually_exclusive_group()
    mode.add_argument("--generate-only", action="store_true")
    mode.add_argument("--build-only", action="store_true", help="Compile and audit without launching the client")
    profiles = parser.add_mutually_exclusive_group()
    profiles.add_argument("--static-dlls", action="store_true")
    profiles.add_argument("--resources", action="store_true")
    profiles.add_argument("--media", action="store_true", help="Run beyond the S3 resource entry")
    parser.add_argument("--window", action="store_true", help="Open the native S4 window")
    parser.add_argument("--online", action="store_true", help="Use the locked Cosmic login endpoint")
    parser.add_argument("--main-crt-tables", action="store_true")
    args = parser.parse_args()
    if args.online and not (args.resources or args.media):
        parser.error("--online requires --resources or --media")
    if args.window and (not args.media or not args.online):
        parser.error("--window requires --media and --online")
    xp_profile = args.resources or args.media
    output = OUT.parent / "s4" if args.media else OUT
    if args.media:
        GEN, BUILD = output / "gen", output / "native"
    endpoint = read(PROFILE / "profile.json")["cosmic"]["login_endpoint"] if args.online else None
    run(sys.executable, ROOT / "tools/s3/nls-data.py")
    run(sys.executable, ROOT / "tools/s3/xp-exports.py")
    exe, digest = locked_image()
    with_dlls = args.static_dlls or xp_profile
    variant = "-media" if args.media else "-resources" if args.resources else ""
    suffix = "-dll" + variant if with_dlls else ""
    modules = read(OUT / f"dll-inputs{variant}.json") if with_dlls else {}
    if with_dlls:
        exe = OUT / "client/MapleStory.exe"
        if file_sha(exe) != digest:
            raise ValueError("The staged static-DLL profile does not contain the locked EXE")
    game_dir = OUT / f"dll-profile{variant}" if with_dlls else ROOT / "runtime/v083"
    roots = [0xA63FF3, *(meta["entry"] for meta in modules.values())]
    if with_dlls:
        audit = read(REPORTS / "pe-audit.json")["modules"]
        imports = {group["dll"].casefold(): group["symbols"] for group in audit[exe.name]["imports"]}
        for name, meta in modules.items():
            required = imports.get(name.casefold(), ())
            roots.extend(meta["base"] + entry["rva"] for entry in audit[name]["exports"]
                         if not entry["forwarder"] and (entry["name"] in required or f'#{entry["ordinal"]}' in required))
    if xp_profile:
        seed_profile = read(ROOT / "runtime/v083/boot-seeds.json")
        identity = {name: {"base": meta["base"], "sha256": meta["sha256"]} for name, meta in modules.items()}
        checked = {name: identity.get(name) for name in seed_profile["auxiliary_images"]}
        if seed_profile["image_sha256"] != digest or seed_profile["auxiliary_images"] != checked:
            raise ValueError("The reproducible startup seeds do not match the locked module layout")
        for text in seed_profile["candidate_entries"] + seed_profile["direct_closure_candidates"]:
            pc = int(text, 16)
            if pc not in roots:
                roots.append(pc)
    GEN.mkdir(parents=True, exist_ok=True)
    candidate_roots = {}
    if args.media:
        media_seeds = read(ROOT / "runtime/v083/media-seeds.json")
        if identity != (seed_profile["auxiliary_images"] | media_seeds["auxiliary_images"]):
            raise ValueError("The S4 module identity differs from the locked layouts")
        candidates = media_seeds["vtable_candidates"]
        if args.online:
            candidates += media_seeds["online_ui_candidates"]
        observed = {int(address, 16) for address in media_seeds["observed_targets"]}
        candidate_roots = {int(address, 16): "static_media_candidate" for address in candidates
                           if int(address, 16) not in observed}
        for address in media_seeds["observed_targets"] + media_seeds.get("verified_entries", []) + candidates:
            pc = int(address, 16)
            if pc not in roots:
                roots.append(pc)
    learned = output / f"observed-targets{suffix}.json"
    for source in ([OUT / "observed-targets-dll.json", learned] if xp_profile else [learned]):
        if source.exists():
            roots.extend(pc for pc in read(source) if pc not in roots)
    graphs = {exe.name: StartGraph(exe, WORKSPACE / "functions.json")}
    if args.media and args.online:
        from evidence import pefile, vtable_candidates

        # The original client has fixed read-only callback tables without
        # relocation records. Admit these runs as candidates, then decode each
        # target and verify the instruction bytes on execution as usual.
        image = pefile.PE(str(exe), fast_load=True)
        online_graph = graphs[exe.name]
        callback_tables = vtable_candidates(image, online_graph.exe_code)
        for pc in sorted({pc for table in callback_tables for pc in table["targets"]}):
            if pc not in roots:
                roots.append(pc)
                candidate_roots[pc] = "readonly_executable_pointer_candidate"
    for name, meta in modules.items():
        path = OUT / "client" / name
        if file_sha(path) != meta["sha256"]:
            raise ValueError(f"Staged DLL differs from the locked image: {name}")
        graphs[name] = StartGraph(path, OUT / "dll-analysis" / name / "functions.json",
                                  base=meta["base"], module=name, xp_dynamic_tls=meta["xp_dynamic_tls"])
    compiled = {}
    media_code = {"PCOM.dll", "ResMan.dll", "NameSpace.dll", "Shape2D.dll", "Canvas.dll", "ZLZ.dll",
                  "Gr2D_DX8.dll", "Sound_DX8.dll", "WzFlashRenderer.dll", "mss32.dll"}
    for _ in range(args.passes):
        for name, graph in graphs.items():
            seeds = tuple(pc for pc in roots if graph.exe_code(pc))
            if args.media and name in media_code:
                # PE relocation targets include vtable entries and CRT constructors.
                pointers = graph.image.relocated_pointers()
                candidates = sorted(set(graph.functions) | {pc for pc in pointers if graph.exe_code(pc)})
                seeds = tuple(dict.fromkeys([*seeds, *candidates]))
            if name in compiled and compiled[name][0] == seeds:
                continue
            init_targets = ()
            if name == "nmcogame.dll":
                # The observed loop at RVA 0x2a8ad consumes these linked entries.
                init_targets = graph.crt_initializer_targets(((0x10045000, 0x1004509C),))
            if name == "PCOM.dll":
                # The original DLL passes these bounds to _initterm.
                init_targets = graph.crt_initializer_targets(((0x50C17000, 0x50C1707C),))
            if name == "nmconew.dll":
                # The XP module's CRT loops walk these two original pointer tables.
                init_targets = graph.crt_initializer_targets(((0x1017A060, 0x1017A074),
                                                               (0x1017A000, 0x1017A05C)))
            if name == "MapleStory.exe" and args.main_crt_tables:
                # Arguments passed to the original _initterm at 0x00a637ca and 0x00a637d9.
                crt_tables = ((0x00BD8240, 0x00BD8254), (0x00BD7000, 0x00BD823C))
                if args.media:
                    # Original _doexit passes these ranges to _initterm after atexit.
                    crt_tables += ((0x00BD8258, 0x00BD8260), (0x00BD8264, 0x00BD826C))
                init_targets = graph.crt_initializer_targets(crt_tables)
            limit = args.limit if graph.module is None else args.dll_limit
            graph.collect(seeds, init_targets, limit,
                          recover_switch_cases=args.media and args.online,
                          root_provenance=candidate_roots)
            compiled[name] = seeds, graph.generate()
        gen = tables(graphs, compiled)
        gen.update({"binary_sha256": digest, "recomp_kit": KIT_COMMIT, "dll_profile": modules})
        write(output / f"generation{suffix}.json", gen)
        print(f"Generated {gen['native_entries']} startup entries", flush=True)
        if args.generate_only:
            return
        cache = BUILD / "CMakeCache.txt"
        if not cache.exists() or any(f"{setting}\n" not in cache.read_text() for setting in
                (f"S3_GAME_DIR:PATH={game_dir}", f"SEED_DIR:PATH={GEN}")):
            run("cmake", "-S", ROOT / "runtime", "-B", BUILD, "-G", "Ninja", "-DCMAKE_BUILD_TYPE=Release",
                f"-DS3_GAME_DIR={game_dir}", f"-DSEED_DIR={GEN}", f"-DS4_NATIVE_MEDIA={'ON' if args.media else 'OFF'}")
        with (output / "build.log").open("wb") as log:
            run("cmake", "--build", BUILD, "--target", "v083-startup", "-j", "8", stdout=log,
                stderr=subprocess.STDOUT)
        if args.build_only:
            return
        log_path = output / f"startup{suffix}.log"
        with log_path.open("wb") as log, TemporaryDirectory(dir=output) as state:
            env = {key: value for key, value in os.environ.items() if not key.startswith("RECOMP_")}
            env["RECOMP_REGISTRY"] = str(Path(state) / "registry.json")
            command = [BUILD / "bin/v083-startup"]
            if args.media:
                command.append("--s4")
                if args.window:
                    command.append("--window")
                env["V083_AUDIO_CAPTURE"] = str(output / "native-audio.wav")
            command.append(f"--client-dir={exe.parent}" if args.media else exe)
            if xp_profile:
                command.append(OUT / "xp/kernel32.mapped")
            if endpoint:
                command.extend((endpoint["host"], str(endpoint["port"])))
            invocation = subprocess.run(command, cwd=OUT,
                                        stdout=log, stderr=subprocess.STDOUT, timeout=600 if args.media else 40, env=env)
        log = log_path.read_text(errors="replace")
        marker = next((line for line in log.splitlines() if line.startswith("S3_STOP ")), None)
        record = output / f"history{suffix}.jsonl"
        with record.open("a") as history:
            history.write(json.dumps({"native_entries": gen["native_entries"], "process_exit": invocation.returncode,
                                      "stop": marker, "milestones": [line for line in log.splitlines()
                                                                     if line.startswith("S3_MILESTONE ")],
                                      "trace_sha256": file_sha(log_path)}) + "\n")
        print(marker or f"Startup process exited {invocation.returncode}", flush=True)
        match = re.match(r"S3_STOP untranslated_pc ([0-9a-f]{8}) ", marker or "")
        if not match:
            return
        wanted = int(match[1], 16)
        if wanted in roots or not any(graph.exe_code(wanted) for graph in graphs.values()):
            return
        roots.append(wanted)
        write(learned, roots[1:])


if __name__ == "__main__":
    main()
