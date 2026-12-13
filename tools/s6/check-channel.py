#!/usr/bin/env python3
"""Check a traced v083 Native world -> channel -> character list transition."""
import argparse
import json
from pathlib import Path
from statistics import median
import re

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("run", type=Path)
args = parser.parse_args()
run = args.run
if (run / "latest").is_file():
    run = Path((run / "latest").read_text().strip())
lines = (run / "startup.log").read_text(errors="replace").splitlines()


def find(prefix, start=0):
    for i in range(start, len(lines)):
        if lines[i].startswith(prefix):
            return i
    raise SystemExit(f"Missing {prefix} after log line {start}")


def stamp(index):
    return int(lines[index].split()[2])


if any(line.startswith(("S3_STOP ", "S6_WZ_JOIN pc=00a02deb")) for line in lines):
    raise SystemExit("Unexpected Native stop or blocking channel context write")
world = find("S3_IMPORT ws2_32.dll!recv 00000084")
context = find("S6_QUEST_CONTEXT ", world)
request = find("S3_IMPORT ws2_32.dll!send 0000000d", context)
reply = next((i for i in range(request + 1, len(lines))
              if lines[i].startswith("S3_IMPORT ws2_32.dll!recv ") and
              0x40 < int(lines[i].split()[-1], 16) < 0x80000000), None)
if reply is None:
    raise SystemExit("No character list response")
warm = find("S6_WZ_WARM_DONE", request)
if lines[context].endswith("staging") and find("S6_QUEST_CONTEXT published", context) >= warm:
    raise SystemExit("Late quest context publication")
build = json.loads((run / "build.json").read_text())
if build.get("appearance_preload") and not any(
        line.startswith("S6_APPEARANCE loaded=12 ") for line in lines[:context]):
    raise SystemExit("Incomplete appearance preload")
frames = [i for i, line in enumerate(lines) if line.startswith("S5_PRESENT_TIME ")]
before = [i for i in frames if i < context]
after = [i for i in frames if i > reply][:31]
if len(before) < 2 or len(after) < 31:
    raise SystemExit("Capture with V083_TRACE_PRESENT_TIMES=1 and wait for the character screen")
gaps = [(stamp(b)-stamp(a))/1000 for a, b in zip(after, after[1:])]
transitions = [re.match(r"S6_LONG_FRAME ms=([0-9.]+) reads=(\d+) ops=(\d+)", line)
               for line in lines[reply:after[-1]]]
slow = max((m for m in transitions if m), key=lambda m: float(m[1]), default=None)
print(json.dumps(dict(context=lines[context].split()[-1],
                      longest_render_ms=float(slow[1]) if slow else None,
                      archive_calls=int(slow[2]) if slow else None,
                      request_frame_ms=(stamp(find("S5_PRESENT_TIME ", request))-stamp(before[-1]))/1000,
                      reply_frame_ms=(stamp(after[0])-stamp(max(i for i in frames if i < reply)))/1000,
                      following_median_ms=median(gaps), following_max_ms=max(gaps)), indent=2))
