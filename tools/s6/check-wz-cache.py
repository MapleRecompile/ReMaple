#!/usr/bin/env python3
"""Compare original and restored v083 property insertions, including recovery."""
import argparse
import json
from pathlib import Path
import re


def check(path, mode):
    if (path / "latest").is_file():
        path = Path((path / "latest").read_text().strip())
    log = (path / "startup.log").read_text(errors="replace")

    def require(condition, reason):
        if not condition:
            raise SystemExit(f"{path}: {reason}")

    require((path / "exit-code").is_file(), "incomplete run")
    require((path / "exit-code").read_text().strip() == "0" and "S3_RETURN 0\n" in log
            and "S4_GUEST_WORKERS_STOPPED" in log, "incomplete exit")
    require("S6_WZ_CACHE_WRITE_FAILED" not in log, "cache write failed")
    files = {"skill", "quest", "string", "etc"}
    for event in (["LOAD"] if mode == "warm" else ["MISS", "SAVE"]):
        found = set(re.findall(rf"S6_WZ_CACHE_{event} .*/(\w+)\.wz\.bin rows=", log))
        require(files <= found, f"missing {event} for {files - found}")
    entries = {}
    for manager in ("skills", "quest"):
        records = re.findall(rf"S6_WZ_ROWS {manager} rows=(\d+) sha256=([a-f0-9]{{64}})", log)
        require(len(records) == 1 and int(records[0][0]) > 0, f"missing or repeated {manager} audit")
        entries[manager] = records[0]
        stats = re.findall(rf"S6_WZ_CACHE_STATS {manager} hits=(\d+) misses=(\d+)", log)
        require(len(stats) == 1, f"missing or repeated {manager} stats")
        restored = re.findall(rf"S6_WZ_RESTORE {manager} objects=(\d+) indexes=(\d+) nodes=(\d+) stored=(\d+)", log)
        require(len(restored) == 1, f"missing {manager} object and index counts")
        objects, indexes, nodes, stored = map(int, restored[0])
        if mode == "warm":
            require(min(objects, indexes, nodes) > 0 and not stored, f"incomplete {manager} restore")
        else:
            require(stored > 0 and not (objects or indexes or nodes), f"unexpected {manager} restore")
        entries[manager] += (indexes + stored,)
        hits, misses = map(int, stats[0])
        require(hits > 0 and hits > 99 * misses if mode == "warm" else hits == 0 and misses > 0,
                f"unexpected {manager} counts {hits=} {misses=}")
    times = re.findall(r"S6_WZ_WARM_DONE seconds=([0-9.]+)", log)
    require(len(times) == 1, "preload did not complete exactly once")
    print(f"{mode} {times[0]} s")
    return json.loads((path / "build.json").read_text())["native_sha256"], entries


parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("cold", type=Path)
parser.add_argument("warm", type=Path)
parser.add_argument("--recovered", type=Path)
args = parser.parse_args()
baseline = check(args.cold, "cold")
for mode, path in [("warm", args.warm), ("recovered", args.recovered)]:
    if path and check(path, mode) != baseline:
        raise SystemExit(f"{mode} build or inserted property values differ")
print("Matching property streams", baseline[1])
