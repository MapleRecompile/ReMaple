#!/usr/bin/env python3
"""Index skill constants and close checked Native EXE transfers across AOT shards."""
import argparse
import fcntl
import json
from pathlib import Path
import re
import struct
import subprocess
import sys

from entry_codegen import (ROOT, GEN, OUT, INSN, ROW, st, transfers, boundary,
                           compile_missing, install)


def scan(g, skills):
    targets, instructions = set(), set()
    for path in sorted(GEN.iterdir()):
        if path.suffix not in {".cpp", ".inc"} or path.name == "dispatch.cpp":
            continue
        data = path.read_bytes()
        targets.update(transfers(data))
        for addr, size in INSN.findall(data):
            pc = int(addr, 16)
            if pc in instructions or not g.exe_code(pc):
                continue
            instructions.add(pc)
            length = int(size)
            if length < 5:
                continue
            raw = g.bytes_at(pc, length)
            value = struct.unpack_from("<I", raw, length-4)[0]
            if value not in skills:
                continue
            ins = next(g.image.md.disasm(raw, pc, count=1), None)
            if ins and any(op.type == st.cs.CS_OP_IMM and op.imm == value for op in ins.operands):
                skills[value].append(f"{pc:08x}")
    # Include previously observed indirect dispatch failures, only for the
    # pinned image. A log is a hint, not authority to lower arbitrary bytes.
    digest = st.read(ROOT / "runtime/v083/boot-seeds.json")["image_sha256"]
    for folder in (OUT.parent/"s5", OUT):
        for build in folder.rglob("build.json"):
            trace = build.with_name("startup.log")
            if not trace.is_file() or not build.with_name("exit-code").exists():
                continue
            if build.with_name("exit-code").read_text().strip() != "72":
                continue
            if st.read(build).get("guest_sha256") != digest:
                continue
            with trace.open("rb") as stream:
                for line in stream:
                    match = re.match(rb"S3_STOP untranslated_pc ([0-9a-f]{8}) ", line)
                    if match:
                        targets.add(int(match[1], 16))
    return targets, instructions


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--apply", action="store_true", help="Generate, persist and build verified entries")
    parser.add_argument("--observed", type=lambda s: int(s, 16), help="Also check an observed EXE PC")
    args = parser.parse_args()
    OUT.mkdir(parents=True, exist_ok=True)
    lock = (OUT / "skill-edges.lock").open("w")
    fcntl.flock(lock, fcntl.LOCK_EX)
    subprocess.run(["node", ROOT / "tools/s6/all-skill-ids.mjs"], check=True)
    exe = st.OUT / "client/MapleStory.exe"
    if st.file_sha(exe) != st.read(ROOT / "runtime/v083/boot-seeds.json")["image_sha256"]:
        raise SystemExit("Wrong locked EXE")
    st.GEN = GEN
    g = st.StartGraph(exe, st.WORKSPACE / "functions.json")
    books = st.read(OUT / "all-skill-ids.json")["books"]
    refs = {skill: [] for book in books for skill in book["ids"]}
    source = (GEN / "dispatch.cpp").read_text()
    existing = {int(s,16) for s in ROW.findall(source)}
    if not existing:
        raise SystemExit("Missing dispatch table")
    targets, instructions = scan(g, refs)
    if args.observed is not None:
        targets.add(args.observed)
    entries, returns, chunks, attempted = set(), set(), [], set()
    while True:
        todo = {pc for pc in targets-existing-entries-attempted if boundary(g, pc, instructions)}
        if not todo:
            break
        attempted.update(todo)
        new, continuation, body = compile_missing(g, todo, existing | entries)
        entries.update(new)
        returns.update(continuation)
        chunks.extend(body)
        targets.update(transfers("\n".join(body).encode()))
    unresolved = sorted(pc for pc in targets-existing-entries if g.exe_code(pc))
    report = {"skill_immediates":refs, "entries":sorted(f"{pc:08x}" for pc in entries),
              "unresolved":[f"{pc:08x}" for pc in unresolved],
              "untranslated_verified":[f"{pc:08x}" for pc in unresolved if pc in attempted]}
    (OUT / "skill-edges.json").write_text(json.dumps(report, indent=2)+"\n")
    print(sum(bool(v) for v in refs.values()), "IDs with literal references,", len(entries),
          "additional entries,", len(unresolved), "unresolved targets", flush=True)
    if args.apply:
        if entries:
            install(source, existing, entries, returns, chunks)
        subprocess.run(["cmake","--build",GEN.parent/"native","--target","v083-startup","-j6"], check=True)
        subprocess.run([sys.executable, ROOT / "tools/s6/skill-oracle.py"], check=True)
        if args.observed is not None:
            status = ("compiled" if args.observed in entries else "already present"
                      if args.observed in existing else "unverified, not modified")
            print(f"Observed PC {args.observed:08x} {status}")


if __name__ == "__main__":
    main()
