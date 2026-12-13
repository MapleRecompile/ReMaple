#!/usr/bin/env python3
"""Join Ghidra, PE data, and exact or sampled execution evidence."""

import bisect
from collections import Counter, defaultdict
import re
import struct

from common import GENERATED, GHIDRA_SHA, OUT, REPORTS, ROOT, WORKSPACE, file_sha, read, write
from scope import MD, cs, load_scope, mem_slot, pefile

# Zero-based argument indices in the Win32 stdcall stack.
CALLBACK_PARAM = {"CreateThread": 2, "EnumWindows": 0, "SetTimer": 3,
                  "SetUnhandledExceptionFilter": 0, "QueueUserAPC": 0}
DYNAMIC_API = {"GetProcAddress", "LoadLibraryA", "LoadLibraryW", "LoadLibraryExA", "LoadLibraryExW",
               "GetModuleHandleA", "GetModuleHandleW"}


def pe_imports(pe):
    return {imp.address: [dll.dll.decode().lower(), imp.name.decode() if imp.name else f"#{imp.ordinal}"]
            for dll in pe.DIRECTORY_ENTRY_IMPORT for imp in dll.imports}


def contiguous_pushes(pe, block, site):
    base = pe.OPTIONAL_HEADER.ImageBase
    if block > site or site - block > 256:
        return []
    preds = list(MD.disasm(pe.get_data(block - base, site - block), block))
    if not preds or preds[-1].address + preds[-1].size != site:
        return []
    args = []
    for ins in reversed(preds):
        if ins.mnemonic != "push":
            break
        op = ins.operands[0]
        args.append(op.imm & 0xFFFFFFFF if op.type == cs.CS_OP_IMM else None)
    return args


def static_transfers(pe, transfers, blocks, gfunctions, module_sha):
    iat = pe_imports(pe)
    base = pe.OPTIONAL_HEADER.ImageBase
    starts = sorted(row[0] for row in blocks if isinstance(row[0], int))
    resolved, unresolved, callbacks, loader, indirect = [], [], [], [], []
    for addr, flow, mnemonic, references in transfers:
        if not isinstance(addr, int):
            continue
        computed = "COMPUTED" in flow.upper()
        if not computed and not any(dest in iat for dest, _ in references):
            continue
        ins = next(MD.disasm(pe.get_data(addr - base, 15), addr, count=1), None)
        if ins is None or not ins.operands:
            continue
        slot = mem_slot(ins) if mnemonic.upper() in ("CALL", "JMP") else None
        if slot in iat:
            dll, name = iat[slot]
            resolved.append([addr, slot, dll, name])
            block = bisect.bisect_right(starts, addr)
            if name in CALLBACK_PARAM:
                args = contiguous_pushes(pe, starts[block - 1], addr) if block else []
                index = CALLBACK_PARAM[name]
                pc = args[index] if len(args) > index else None
                callbacks.append({"site": addr, "api": name, "target": pc if pc in gfunctions else None,
                                  "module_sha256": module_sha,
                                  "evidence": "decoded_push_before_iat_call" if pc in gfunctions else
                                              "iat_call_callback_argument_not_resolved"})
            if name in DYNAMIC_API:
                loader.append({"site": addr, "api": name, "iat": slot,
                               "source": "pe_iat_and_ghidra_site", "runtime_target": None})
            continue
        if computed:
            targets = sorted({dest for dest, kind in references if isinstance(dest, int)
                              and ("JUMP" in kind.upper() or "CALL" in kind.upper())})
            if targets:
                indirect.append({"site": addr, "flow": flow, "targets": targets, "source": "ghidra_flow_reference",
                                 "completeness": "candidate_set"})
            else:
                unresolved.append([addr, flow])
    return iat, resolved, unresolved, callbacks, loader, indirect


def vtable_candidates(pe, is_entry):
    candidates = []
    base = pe.OPTIONAL_HEADER.ImageBase
    for sec in pe.sections:
        # Consecutive executable pointers from read-only, non-executable data.
        flags = sec.Characteristics
        if not flags & 0x40000000 or flags & 0xA0000000:
            continue
        data = sec.get_data()
        start = base + sec.VirtualAddress
        slots, index = [], 0
        for i, (value,) in enumerate(struct.iter_unpack("<I", data[:len(data) & ~3])):
            if is_entry(value):
                if not slots:
                    index = i
                slots.append(value)
            else:
                if len(slots) >= 3:
                    candidates.append({"address": start + 4 * index, "targets": slots,
                                       "evidence": "readonly_dword_run_of_function_entries", "confirmed_vtable": False})
                slots = []
        if len(slots) >= 3:
            candidates.append({"address": start + 4 * index, "targets": slots,
                               "evidence": "readonly_dword_run_of_function_entries", "confirmed_vtable": False})
    return candidates


def seh_handlers(pe, functions):
    config = getattr(getattr(pe, "DIRECTORY_ENTRY_LOAD_CONFIG", None), "struct", None)
    table = getattr(config, "SEHandlerTable", 0)
    count = getattr(config, "SEHandlerCount", 0)
    base = pe.OPTIONAL_HEADER.ImageBase
    candidates = []
    if table and 0 < count <= 65536:
        for index in range(count):
            rva = pe.get_dword_at_rva(table - base + 4 * index)
            if rva is not None:
                candidates.append({"target": base + rva, "evidence": "pe_load_config_safeseh"})
    prologue = re.compile(rb"\x55\x8b\xec\x6a\xff\x68....\x68(....)"
                          rb"\x64\xa1\x00{4}\x50\x64\x89\x25\x00{4}", re.S)
    for sec in pe.sections:
        if sec.Characteristics & 0x20000000:
            for m in prologue.finditer(sec.get_data()):
                target, = struct.unpack("<I", m[1])
                dest = pe.get_section_by_rva(target - base)
                decoded = next(MD.disasm(pe.get_data(target - base, 15), target, count=1), None) if dest else None
                if dest and dest.Characteristics & 0x20000000 and decoded:
                    candidates.append({"target": target, "site": base + sec.VirtualAddress + m.start(),
                                       "evidence": "msvc_push_handler_and_link_fs0_candidate",
                                       "ghidra_function_entry": target in functions})
    return candidates


def runtime_inventory(module_rows, sha):
    inventory = read(REPORTS / "pe-audit.json")["modules"]
    locked_files = read(REPORTS / "client-files.json")["files"]
    by_hash = defaultdict(list)
    by_name = {}
    module_seeds = []
    for name, m in sorted(inventory.items()):
        if m["optional_header_magic"] != 0x10B:
            continue
        identity = locked_files[name]["sha256"]
        by_hash[identity].append(name)
        entry = m["entry_rva"]
        seed = {"module": name, "sha256": identity, "preferred_base": m["image_base"],
                "entry_rva": entry or None, "exports": m["exports"],
                "tls_callbacks": (m["tls"] or {}).get("callback_vas", []), "source": "s0_locked_pe_audit"}
        by_name[name] = seed
        module_seeds.append(seed)
    loads = []
    for row in module_rows:
        matches = by_hash.get(row["sha256"], [])
        module = by_name[matches[0]] if matches else None
        load = {"event_id": row["id"], "base": row["base"], "loaded_path": row["loaded_path"],
                "sha256": row["sha256"], "locked_matches": matches, "source": "s0_xp_image_load_trace"}
        if module:
            load["relocation_delta"] = row["base"] - module["preferred_base"]
            load["entry_va"] = row["base"] + module["entry_rva"] if module["entry_rva"] is not None else None
            load["nonforwarded_export_vas"] = [row["base"] + e["rva"] for e in module["exports"] if not e["forwarder"]]
        loads.append(load)
    pages = read(REPORTS / "execution-pages.json")
    sampled = [{"pc": p["example_eip"], "base": p["allocation_base"], "page": p["page_va"],
                "module_id": p["module_id"], "page_sha256": p["memory_sha256"], "samples": p["samples"],
                "source": "s0_xp_sampled_eip_not_an_edge", "origin": p["origin"]}
               for p in pages["page_versions"] if p["example_eip"] is not None]
    exe_ids = {row["id"] for row in module_rows if row["sha256"] == sha}
    if not any(p["module_id"] in exe_ids for p in sampled):
        raise ValueError("S0 sample provenance for the locked main EXE was lost")
    return module_seeds, loads, sampled, pages["exceptions"]


def main():
    exe = OUT / "MapleStory.exe"
    _, scope = load_scope(exe)
    manifest = read(REPORTS / "generation-manifest.json")
    if manifest["status"] != "pass" or manifest["source_exe_sha256"] != scope["sha256"]:
        raise ValueError("Generation evidence does not match the locked main EXE")
    functions = read(WORKSPACE / "functions.json")
    blocks = read(WORKSPACE / "basic-blocks.json")
    sites = read(WORKSPACE / "transfers.json")
    gfunctions = {row[0] for row in functions if isinstance(row[0], int)}
    if not gfunctions or not blocks:
        raise ValueError("Ghidra emitted an empty function or basic-block inventory")
    with pefile.PE(str(exe)) as pe:
        iat, iat_sites, unresolved, callbacks, loader, indirect = static_transfers(
            pe, sites, blocks, gfunctions, scope["sha256"])
        vtables = vtable_candidates(pe, gfunctions.__contains__)
        seh = seh_handlers(pe, gfunctions)

    module_rows = read(REPORTS / "runtime-modules.json")
    modules, loads, sampled, exceptions = runtime_inventory(module_rows, scope["sha256"])
    resolved = [{"site": row["site"], "target": row["target"], "source": [row["source"]], "kind": row["kind"]}
                for row in scope["transfers"]]
    traced = {(row["site"], row["target"]): row for row in manifest["x86_reference"]["computed_edges_and_calls"]}
    for row in resolved:
        edge = traced.get((row["site"], row["target"]))
        if edge is None:
            raise ValueError(f"Closed edge not exercised by x86 reference: {row}")
        row["source"].append(edge["source"])
        row["hits"] = edge["hits"]
    resolved_sites = {row["site"] for row in resolved}
    unresolved = [row for row in unresolved if row[0] not in resolved_sites]

    records = {
        "imports": {"fields": ["site", "iat_va", "dll", "symbol"],
                    "slots": [[a, *v] for a, v in sorted(iat.items())],
                    "sites": iat_sites},
        "vtables": vtables,
        "entry-seeds": {"module_entries_and_exports": modules, "runtime_module_loads": loads,
                        "sampled_execution_pcs": sampled, "reference_exception_events": exceptions,
                        "seh_candidates": seh, "callback_candidates": callbacks, "dynamic_loader_sites": loader,
                        "jump_table_entries": [row for row in resolved if row["kind"] == "interior_switch"]},
        "indirect-targets": {"ghidra_reference_candidates": indirect, "closed_slice_confirmed": resolved},
    }
    for name, value in records.items():
        write(WORKSPACE / f"{name}.json", value, compact=True)

    failures = read(WORKSPACE / "analysis-failures.json")
    pending = {"source_exe_sha256": scope["sha256"], "closed_slice_unresolved": 0,
               "indirect_site_columns": ["guest_va", "ghidra_flow"],
               "unresolved_computed_transfers": unresolved,
               "computed_transfers_with_candidates_but_unverified": [[r["site"], r["flow"], len(r["targets"])]
                                                                     for r in indirect if r["site"] not in resolved_sites],
               "unresolved_callback_site_vas": [r["site"] for r in callbacks if r["target"] is None],
               "unresolved_dynamic_loader_site_vas": [r["site"] for r in loader],
               "analysis_error_warning_count": len(failures)}
    write(REPORTS / "unresolved-targets.json", pending, compact=True)
    cfg = read(WORKSPACE / "cfg.json")
    options = read(WORKSPACE / "options.json")
    if (options["version"] != "12.0.4" or not options["language"].startswith("x86:LE:32") or
            any(not options["analyzers"][name].startswith("false")
                for name in ("PDB Universal", "Decompiler Parameter ID"))):
        raise ValueError("Unexpected Ghidra version, language or analysis settings")
    switch_edges = {t for s, t, _ in sites_as_edges(sites) if s == scope["switch_pc"]}
    if switch_edges != set(scope["table_targets"]):
        raise ValueError("Ghidra did not export the exact audited switch edges")
    summary = {
        "exe_sha256": scope["sha256"], "ghidra_release_archive_sha256": GHIDRA_SHA,
        "ghidra": options, "functions": len(functions), "basic_blocks": len(blocks), "cfg_edges": len(cfg),
        "globals": len(read(WORKSPACE / "globals.json")), "imports": len(iat),
        "vtable_candidates": len(vtables), "analysis_failures": len(failures),
        "locked_module_seed_count": len(modules), "actual_module_load_count": len(loads),
        "sampled_execution_entries": len(sampled), "seh_candidates": len(seh),
        "callback_candidates": sum(row["target"] is not None for row in callbacks),
        "dynamic_loader_sites": len(loader), "unresolved_computed_sites": len(unresolved),
        "true_covered_sites": dict(Counter(row["kind"] for row in resolved)),
        "selected_function_entries_in_ghidra": [row["pc"] for row in read(GENERATED / "dispatch.json")
                                               if row["kind"] == "function" and row["pc"] in gfunctions],
        "selected_switch_ghidra_edges": sorted(switch_edges),
        "selected_switch_ghidra_source": "verified_pe_seeds_applied_by_S2ClosureSeeds.java",
        "analysis_file_sha256": {p.name: file_sha(p) for p in sorted(WORKSPACE.glob("*.json"))},
        "ghidra_script_sha256": {p.name: file_sha(p) for p in sorted((ROOT / "tools/s2/ghidra").glob("*.java"))},
        "s0_input_reports_sha256": {name: file_sha(REPORTS / name) for name in
                                    ("pe-audit.json", "client-files.json", "runtime-modules.json", "execution-pages.json")},
    }
    write(REPORTS / "s2-analysis-manifest.json", summary)
    print(f"S2 Ghidra exported {len(functions)} functions, {len(blocks)} blocks, {len(cfg)} edges")
    print(f"Confirmed {len(resolved)} closure edges; {len(unresolved)} computed sites remain open outside the closure")


def sites_as_edges(sites):
    for site, _, _, refs in sites:
        for target, source in refs:
            yield site, target, source


if __name__ == "__main__":
    main()
