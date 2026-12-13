#!/usr/bin/env python3
"""Close checked direct or observed Native transfers, committing roots after audit."""
import argparse
from collections import defaultdict
import fcntl
import json
import os
import shutil
import subprocess

from entry_codegen import (GEN, OUT, ROOT, ROW, Images, bounded_cases, boundary, compile_missing,
                           install, shard_path, st, transfers)


def repair(targets, from_audit=False):
    images = Images()
    dispatch = GEN / "dispatch.cpp"
    source = dispatch.read_text()
    existing = {int(pc, 16) for pc in ROW.findall(source)}
    if not existing:
        raise ValueError("Missing dispatch")
    checked_cases = set()
    if from_audit or (OUT / "entry-audit.json").exists():
        report = st.read(OUT / "entry-audit.json")
        if report["guest_sha256"] != images.digest:
            raise ValueError("Unexpected audit image")
        for site, missing in report["indirect_analysis"]["jump_tables"]["missing"].items():
            pc = int(site, 16)
            checked_cases.update(bounded_cases(images.graph(pc), pc) & {int(x, 16) for x in missing})
        if from_audit:
            targets.update(checked_cases)
            targets.update(int(x, 16) for x in report["priority"] if report["candidates"][x]["known_boundary"])
    entries, returns, chunks, attempted = set(), set(), [], set()
    pending = targets - existing
    while pending:
        groups = defaultdict(set)
        attempted.update(pending)
        for pc in sorted(pending):
            graph = images.graph(pc)
            if pc in checked_cases or boundary(graph, pc, set()):
                groups[graph].add(pc)
        pending = set()
        for graph, group in groups.items():
            fresh, ret, body = compile_missing(graph, group, existing | entries)
            entries.update(fresh)
            returns.update(ret)
            chunks.extend(body)
            pending.update(transfers("\n".join(body).encode()))
        pending -= attempted | entries | existing
    rejected = targets - existing - entries
    if rejected:
        raise ValueError(f"Unverified or untranslatable: {sorted(hex(pc) for pc in rejected)}")
    host = GEN.parent / "native/bin/v083-startup"
    if not entries:
        # A failed or stale link can leave declarations without a usable host.
        audit = st.read(OUT / "entry-audit.json")
        if audit["native_sha256"] != st.file_sha(host) or any(
                f"{pc:08x}" in audit["candidates"] for pc in targets):
            raise ValueError("Rebuild the stale Native host before retrying")
        print("All requested entries already present")
        return
    seeds = ROOT / "runtime/v083/media-seeds.json"
    profile = st.read(seeds)
    profile["verified_entries"] = sorted(set(profile.get("verified_entries", [])) |
                                         {f"{pc:08x}" for pc in entries})
    shard = shard_path(entries, True)
    if shard.exists():
        raise ValueError(f"Stale shard {shard}")
    backup = OUT / "previous-native"
    # Preserve a runnable host if the linker or post-link audit fails.
    shutil.copy2(host, backup)
    try:
        install(source, existing, entries, returns, chunks, verified=True)
        subprocess.run(["cmake", "--build", GEN.parent / "native", "--target", "v083-startup", "-j6"],
                       check=True)
        audit = st.read(OUT / "entry-audit.json")
        if audit["native_sha256"] != st.file_sha(host) or audit["priority"] or audit["missing_returns"]:
            raise ValueError("Missing or failed post-link audit")
        tmp = seeds.with_suffix(".tmp")
        tmp.write_text(json.dumps(profile, indent=2) + "\n")
        tmp.replace(seeds)
    except BaseException:
        dispatch.write_text(source)
        shard.unlink(missing_ok=True)
        if backup.exists():
            os.replace(backup, host)
        raise
    backup.unlink(missing_ok=True)
    print(f"Verified and persisted {len(entries)} entries")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--from-audit", action="store_true", help="Recheck priority and bounded switch targets")
    parser.add_argument("addresses", nargs="*", type=lambda s: int(s, 16))
    OUT.mkdir(parents=True, exist_ok=True)
    with (OUT / "skill-edges.lock").open("w") as lock:
        fcntl.flock(lock, fcntl.LOCK_EX)
        args = parser.parse_args()
        if not args.addresses and not args.from_audit:
            parser.error("Provide addresses or --from-audit")
        repair(set(args.addresses), args.from_audit)
