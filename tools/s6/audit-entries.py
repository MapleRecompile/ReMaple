#!/usr/bin/env python3
"""Compare linked Native EXE/DLL dispatch with generated edges, seeds and pinned runs."""
import argparse
from collections import defaultdict, Counter
import json
import os
from pathlib import Path
import re
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools/s3"))
from entry_codegen import Images, bounded_cases, boundary, st
from entry_stops import STOP
from evidence import pefile, vtable_candidates

BIN = ROOT / "tools/bin"
GEN = BIN / "s4/gen"
HOST = BIN / "s4/native/bin/v083-startup"
EDGE = re.compile(rb"recomp_(?:jump|call)\(c, 0x([0-9a-f]+)u|(?:TAIL_FN2?|CALL_FN)\(([0-9a-f]{8})\)")
PUSH = re.compile(rb"/\* ([0-9a-f]{8}) PUSH 0x([0-9a-f]{6,8}) \*/")
SWITCH = re.compile(rb"/\* ([0-9a-f]{8}) JMP [^\n]*\*/\n[^\n]*\n +switch \(t_\) \{\n((?: +case [^\n]*\n)+)")
CASE = re.compile(rb"case 0x([a-f0-9]+)u: (goto L_|TAIL_FN|recomp_jump)")


def indirect_analysis(images, entries, pushes, switches):
    # A pointer run alone does not prove vtable use. Keep speculative targets
    # separate from dispatch failures, including switches resolved by local goto.
    linked = {int(pc, 16) for pc in entries}
    tables, callbacks = {}, {}
    for base in [0x400000, *(m["base"] for m in images.modules.values())]:
        g = images.graph(base)
        name = g.module or "MapleStory.exe"
        delta = g.image.base - g.image.preferred_base
        pe = pefile.PE(str(st.OUT / "client" / name), fast_load=True)
        for table in vtable_candidates(pe, lambda pc: g.exe_code(pc + delta)):
            tables[f'{table["address"]+delta:08x}'] = [pc+delta for pc in table["targets"]]
        pe.close()
        for pc, slot in g.image.relocated_pointers().items():
            if pc in g.functions and g.exe_code(pc):
                if any(lo <= slot < hi for lo, hi, _ in g.image.data_ranges):
                    callbacks[f"{slot:08x}"] = [pc]
    for site, pc in pushes:
        target = int(pc, 16)
        g = images.graph(target)
        if target in g.functions and g.exe_code(target):
            callbacks[site.decode()] = [target]

    def summary(records):
        targets = {pc for values in records.values() for pc in values}
        return dict(sites=len(records), targets=len(targets),
                    missing={site: [f"{pc:08x}" for pc in sorted(values) if pc not in linked]
                             for site, values in sorted(records.items()) if set(values)-linked})

    return dict(vtable_candidates=summary(tables), callback_candidates=summary(callbacks),
                jump_tables=summary(switches))


def linked():
    run = subprocess.run([HOST, "--s6-check-dispatch", "client/MapleStory.exe"],
                         cwd=st.OUT, env=dict(os.environ, V083_AUDIT_ENTRIES="1"),
                         stdout=subprocess.PIPE, stderr=subprocess.PIPE)
    if run.returncode:
        raise SystemExit(run.stderr[-1200:].decode(errors="replace") + f"index check failed ({run.returncode})")
    entries, returns = [set(re.findall(b"^" + tag + rb" ([0-9a-f]{8})$", run.stdout, re.M))
                        for tag in (b"E", b"R")]
    if not entries or not returns:
        raise SystemExit("Rebuild v083-startup with the linked index check first")
    return entries, returns


def scan(entries, returns, images):
    pushes, switches = set(), {}
    edges = defaultdict(list)
    direct, indirect, continuations, traps = set(), 0, set(), set()
    pending = set(GEN.glob("*.cpp")) - {GEN / "dispatch.cpp"}
    seen = set()
    while pending:
        path = pending.pop()
        seen.add(path)
        data = path.read_bytes()
        pending.update({GEN / name.decode() for name in re.findall(
            rb'^#include "([\w.-]+\.inc)"', data, re.M)} - seen)
        pushes.update(PUSH.findall(data))
        for site, cases in SWITCH.findall(data):
            # Local labels are already resolved within this function.
            switches.setdefault(site.decode(), set()).update(
                int(pc, 16) for pc, kind in CASE.findall(cases) if kind != b"goto L_")
        for m in EDGE.finditer(data):
            target = (m[1] or m[2]).zfill(8)
            direct.add(target)
            if target in entries:
                continue
            start = data.rfind(b"s3_instruction(c, 0x", 0, m.start())
            source = data[start+20:start+28].decode() if start >= 0 else None
            edges[target].append(dict(file=path.name, source=source,
                after_trap=b"recomp_unmodelled(" in data[max(0, start):m.start()]))
        continuations.update(re.findall(rb"s3_verify_return\(c, 0x([0-9a-f]+)u", data))
        indirect += len(re.findall(rb"recomp_(?:jump|call)\(c, (?!0x)", data))
        traps.update(re.findall(rb"recomp_unmodelled\(c, 0x([0-9a-f]+)u", data))
    # A local goto in one translated function does not make that label
    # available to recomp_jump from a different function.
    labels = set()
    for path in seen:
        labels.update(edges.keys() & set(re.findall(rb"^L_([0-9a-f]{8}):", path.read_bytes(), re.M)))
    return dict(indirect_analysis=indirect_analysis(images, entries, pushes, switches),
                local_labels_without_entry=sorted(x.decode() for x in labels), files=len(seen), direct_targets=len(direct), indirect_sites=indirect,
                unmodelled=sorted(x.decode() for x in traps),
                missing_returns=sorted(x.decode() for x in continuations-returns)), edges


def history(digest):
    stops = defaultdict(list)
    sessions = 0
    for base in (BIN / "s5", BIN / "s6"):
        for build in sorted(base.rglob("build.json")):
            log = build.with_name("startup.log")
            if not log.is_file() or st.read(build).get("guest_sha256") != digest:
                continue
            sessions += 1
            with log.open("rb") as stream:
                # S3_STOP terminates the process. Avoid reading multi-GB trace prefixes.
                stream.seek(max(0, log.stat().st_size - 1024*1024))
                for reason, pc in STOP.findall(stream.read()):
                    stops[pc].append([reason.decode(), str(log.relative_to(BIN))])
    return sessions, stops


def classify(candidates, images):
    for key, row in candidates.items():
        pc = int(key, 16)
        g = images.graph(pc)
        row["module"] = (g.module or "MapleStory.exe") if g.exe_code(pc) else "outside_text"
        row["known_boundary"] = boundary(g, pc, set())


def main():
    global HOST, GEN
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--strict", action="store_true", help="Fail even on speculative candidates")
    parser.add_argument("--host", type=Path, default=HOST)
    parser.add_argument("--gen", type=Path, default=GEN)
    args = parser.parse_args()
    HOST, GEN = args.host.resolve(), args.gen.resolve()
    images = Images()
    digest = images.digest
    if st.file_sha(st.OUT / "client/MapleStory.exe") != digest:
        raise SystemExit("Wrong staged EXE")
    entries, returns = linked()
    data = (GEN / "dispatch.cpp").read_bytes()
    expected = set(re.findall(rb"\{0x([0-9a-f]{8})u, fn_\1\}", data))
    ret = set(re.findall(rb"^    0x([0-9a-f]{8})u,", data, re.M))
    if entries != expected or returns != ret:
        raise SystemExit(f"Rebuild required: {len(entries ^ expected)} entry and {len(returns ^ ret)} return differences")
    report, edges = scan(entries, returns, images)
    sessions, stops = history(digest)
    seeds = defaultdict(list)
    media = st.read(ROOT / "runtime/v083/media-seeds.json")
    for group in ("verified_entries", "observed_targets", "online_ui_candidates", "vtable_candidates"):
        for pc in media.get(group, []):
            seeds[pc.encode()].append(group)
    missing = {pc.decode(): dict(edges=sorted(edges.get(pc, []), key=lambda x: x["file"]),
               stops=stops.get(pc, []), seeds=seeds.get(pc, []))
               for pc in sorted((edges.keys() | stops.keys() | seeds.keys()) - entries)}
    classify(missing, images)
    for site, targets in report["indirect_analysis"]["jump_tables"]["missing"].items():
        address = int(site, 16)
        verified = bounded_cases(images.graph(address), address)
        for pc in targets:
            if pc in missing and int(pc, 16) in verified:
                missing[pc]["bounded_switch"] = site
    for pc, row in missing.items():
        row["local_label"] = pc in report["local_labels_without_entry"]
    urgent = [pc for pc, row in missing.items() if row["stops"] or row.get("bounded_switch") or {"observed_targets", "verified_entries"}.intersection(row["seeds"])
              or ((row["known_boundary"] or row["local_label"]) and any(not e["after_trap"] for e in row["edges"]))]
    report.update(native_sha256=st.file_sha(HOST), guest_sha256=digest, entries=len(entries),
                  returns=len(returns), sessions=sessions, historical_targets=len(stops),
                  history={pc.decode(): stops[pc] for pc in sorted(stops)},
                  historical_missing=sorted(pc.decode() for pc in stops.keys()-entries),
                  direct_missing=len(edges), priority=urgent, candidates=missing)
    out = BIN / "s6/entry-audit.json"
    out.parent.mkdir(exist_ok=True, parents=True)
    tmp = out.with_suffix(f".{os.getpid()}.tmp")
    tmp.write_text(json.dumps(report, indent=2) + "\n")
    tmp.replace(out)
    print({k:len(v) if isinstance(v, (list, dict)) else v for k,v in report.items() if "sha256" not in k})
    print(dict(Counter(row["module"] for row in missing.values())), out)
    return int(bool(urgent or report["missing_returns"] or (args.strict and (missing or any(
        group["missing"] for group in report["indirect_analysis"].values())))))


if __name__ == "__main__":
    sys.exit(main())
