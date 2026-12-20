#!/usr/bin/env python3
"""Shared locked-image translation and dispatch table generation."""
import json
from pathlib import Path
import re
import sys

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools/s3"))
import startup as st

GEN = ROOT / "tools/bin/s4/gen"
OUT = ROOT / "tools/bin/s6"
TRANSFER = re.compile(rb"(?:recomp_(?:jump|call)\(c, 0x([0-9a-f]+)u|(?:TAIL_FN2?|CALL_FN)\(([0-9a-f]{8})\))")
INSN = re.compile(rb"s3_instruction\(c, 0x(00[0-9a-f]{6})u, (\d+)u,")
ROW = re.compile(r"^    \{0x([0-9a-f]{8})u, fn_[0-9a-f]{8}\},$", re.M)


def transfers(data):
    return {int(a or b, 16) for a, b in TRANSFER.findall(data)}


def boundary(g, pc, instructions):
    if st.CORE:
        from recompcore.entries import boundary as check
        return check(g, pc, instructions)
    # Never seed a speculative jump into an operand, text or an exception table.
    if not g.exe_code(pc):
        return False
    owner = g.owner(pc)
    if owner not in g.functions:
        return pc in instructions
    return any(ins.address == pc for start, end in g.functions[owner][1] if start <= pc < end
               for ins in g.image.md.disasm(g.bytes_at(start, end-start), start))


def compile_missing(g, missing, known):
    if st.CORE:
        from recompcore.entries import compile_missing as compile_owners
        return compile_owners(g, missing, known)
    g.selected.clear()
    g.addrs.clear()
    g.recovered.clear()
    g.decode_errors = {}
    for pc in sorted(missing):
        g.scan(pc)
    # Compile each owner independently. Existing functions keep their original
    # entry; newly exposed inner labels get their own checked entry wrappers.
    groups = g.selected
    entries, returns, chunks = set(), set(), []
    for owner, group in groups.items():
        # An undecodable sibling must not suppress a verified owner.
        g.decode_errors = {}
        g.selected = {owner: group}
        rows, ret, files, _, stats = g.generate()
        if stats["failed_functions"] or stats["emitted_traps"]:
            continue
        lines = next(iter(files.values()))
        fresh = {pc for pc, _ in rows} - known - entries
        if not fresh:
            continue
        for line in lines[4:]:
            match = re.match(r"void fn_([0-9a-f]{8})\(", line)
            if match and int(match[1], 16) not in fresh:
                if "body_" not in line:
                    raise ValueError("Unexpected duplicate primary definition")
                continue
            chunks.append(line)
        returns.update(ret)
        entries.update(fresh)
    return entries, returns, chunks


def render_dispatch(source, existing, entries, returns, *, verified=False):
    first, rest = source.split("const S3Entry s3_entries[] = {", 1)
    _, rest = rest.split("};", 1)
    middle, tail = rest.split("const uint32_t s3_returns[] = {", 1)
    old, tail = tail.split("};", 1)
    returns.update(int(s, 16) for s in re.findall(r"0x([0-9a-f]{8})u,", old))
    decl = "".join(f"void fn_{pc:08x}(X86 *c);\n" for pc in sorted(entries))
    rows = "".join(f"    {{0x{pc:08x}u, fn_{pc:08x}}},\n" for pc in sorted(existing | entries))
    ret = "".join(f"    0x{pc:08x}u,\n" for pc in sorted(returns))
    if verified:
        # Incremental builds must keep the loader's private DLL tables in sync.
        registry = []
        for name, meta in st.read(st.OUT / "dll-inputs-media.json").items():
            base = meta["base"]
            end = base + meta["size"]
            symbols = [(pc, f"fn_{pc:08x}") for pc in sorted(existing | entries) if base <= pc < end]
            if symbols:
                registry.extend(st.module_registry(name, base, end, symbols,
                    {pc for pc in returns if base <= pc < end}))
        tail = tail.split("static const uint32_t ", 1)[0] + "\n".join(registry) + "\n"
    code = (first + decl + "const S3Entry s3_entries[] = {\n" + rows + "};" + middle +
            "const uint32_t s3_returns[] = {\n" + ret + "};" + tail)
    return code


def install(source, existing, entries, returns, chunks, *, verified=False):
    code = render_dispatch(source, existing, entries, returns, verified=verified)
    shard = shard_path(entries, verified)
    if shard.exists():
        raise ValueError(f"Stale shard {shard}")
    st.emit(shard, ['#include "startup.hpp"', '#include "intrinsics.h"', '#include "seh.h"',
                    '#include "msvc_eh.h"', *chunks])
    tmp = GEN / "dispatch.cpp.tmp"
    tmp.write_text(code)
    tmp.replace(GEN / "dispatch.cpp")
    if verified:
        return  # Commit verified seeds only after successful link and audit.
    seeds = ROOT / "runtime/v083/media-seeds.json"
    profile = st.read(seeds)
    seen = set().union(*(profile[k] for k in ("observed_targets","online_ui_candidates","vtable_candidates")))
    profile.setdefault("online_ui_candidates", []).extend(f"{n:08x}" for n in sorted(entries) if f"{n:08x}" not in seen)
    tmp = seeds.with_suffix(".tmp")
    tmp.write_text(json.dumps(profile, indent=2)+"\n")
    tmp.replace(seeds)


def shard_path(entries, verified):
    prefix = "boot_verified" if verified else "boot_skill_edges"
    return GEN / f"{prefix}_{min(entries):08x}.cpp"


class Images:
    """Only use module layouts and bytes matching the versioned manifests."""
    def __init__(self):
        boot = st.read(ROOT / "runtime/v083/boot-seeds.json")
        media = st.read(ROOT / "runtime/v083/media-seeds.json")
        self.digest = boot["image_sha256"]
        self.modules = st.read(st.OUT / "dll-inputs-media.json")
        identity = {n: {"base": m["base"], "sha256": m["sha256"]} for n, m in self.modules.items()}
        if identity != boot["auxiliary_images"] | media["auxiliary_images"]:
            raise ValueError("Unexpected DLL layout")
        self.graphs = {}

    def graph(self, pc):
        name = next((n for n, m in self.modules.items() if m["base"] <= pc < m["base"]+m["size"]),
                    "MapleStory.exe")
        if name not in self.graphs:
            path = st.OUT / "client" / name
            meta = self.modules.get(name)
            if st.file_sha(path) != (meta["sha256"] if meta else self.digest):
                raise ValueError(f"Wrong staged image: {name}")
            self.graphs[name] = (st.StartGraph(path, st.OUT / "dll-analysis" / name / "functions.json",
                base=meta["base"], module=name, xp_dynamic_tls=meta["xp_dynamic_tls"]) if meta else
                st.StartGraph(path, st.WORKSPACE / "functions.json"))
        return self.graphs[name]


def bounded_cases(g, site):
    """Recover adjacent CMP reg,N / JA default / JMP [reg*4+table] switches."""
    if not g.exe_code(site):
        return set()
    cs = st.cs
    for start in range(site - 12, site - 3):
        ins = list(g.image.md.disasm(g.bytes_at(start, 27), start, count=3))
        if [i.mnemonic for i in ins] != ["cmp", "ja", "jmp"] or ins[-1].address != site:
            continue
        index, limit = ins[0].operands
        op = ins[-1].operands[0]
        if (index.type != cs.CS_OP_REG or index.size != 4 or limit.type != cs.CS_OP_IMM
                or not 0 <= limit.imm < 4096 or op.type != cs.CS_OP_MEM or op.size != 4
                or op.mem.index != index.reg or op.mem.base or op.mem.segment or op.mem.scale != 4):
            continue
        table = op.mem.disp & 0xffffffff
        if not g.image.base <= table < table + 4 * (limit.imm + 1) <= g.image.end:
            continue
        cases = {g.image.rd32(table + 4 * i) for i in range(limit.imm + 1)}
        if all(g.exe_code(pc) for pc in cases):
            return cases
    return set()
