#!/usr/bin/env python3
"""Replay cursor-only paths in a traced Native session. No clicks or item use."""
import argparse
import json
import math
from pathlib import Path
import statistics
import os
import stat
import time

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("path", choices=["login", "items"])
parser.add_argument("--dwell", action="store_true", help="Stay on each item for 190 ms")
parser.add_argument("--session-dir", type=Path, default=Path("tools/bin/s5"))
parser.add_argument("--report", type=Path, help="Summarize matching completed paths in a run")
args = parser.parse_args()
login = args.path == "login"
scene = "pointer" if login else "s6_hover"
if args.report:
    run = args.report
else:
    run = Path((args.session_dir / "latest").read_text().strip())
    pipe = run / "input"
    if not pipe.resolve().is_relative_to(Path(__file__).resolve().parents[1] / "bin") or not pipe.is_fifo():
        parser.error("Native session is closed")
    if login:
        points = [(int(525 + 135*math.sin(i*.032)), int(246 + 40*math.cos(i*.027))) for i in range(600)]
    else:
        points = [(46,92), (83,126), (120,126), (153,126), (47,160),
                  (82,160), (118,160), (154,160), (83,92), (46,126)] * (4 if args.dwell else 32)
    fd = os.open(pipe, os.O_WRONLY | os.O_NONBLOCK | os.O_NOFOLLOW)
    with os.fdopen(fd, "w", buffering=1) as output:
        if not stat.S_ISFIFO(os.fstat(fd).st_mode):
            parser.error("Invalid input pipe")
        print("scene", scene + "_begin", file=output)
        for x, y in points:
            print("move", x, y, file=output)
            time.sleep(.008 if login else .190 if args.dwell else .016)
        print("scene", scene + "_end", file=output)
    time.sleep(.35)

log = (run / "startup.log").read_text(errors="replace")
segments = log.split("S5_SCENE " + scene + "_begin ")[1:]
if "S3_STOP " in log:
    parser.error("Native client stopped unexpectedly")
reported = 0
for segment in segments if args.report else segments[-1:]:
    data, end, _ = segment.partition("S5_SCENE " + scene + "_end ")
    moves = data.count("S4_INPUT_QUEUED move")
    if moves != (600 if login else 40 if args.dwell else 320):
        continue
    times = [float(line.split()[1]) for line in data.splitlines() if line.startswith("S5_PRESENT_TIME ")]
    if not end or len(times) < 30:
        parser.error("Need a completed run with scenario and Present tracing enabled")
    gaps = sorted((b-a)*1000 for a,b in zip(times,times[1:]))
    print(json.dumps(dict(scene=scene, moves=moves, dispatched=data.count("S4_INPUT_DISPATCH 0200"),
                          fps=round(len(gaps)/(times[-1]-times[0]),1),
                          median_ms=round(statistics.median(gaps),2),
                          p95_ms=round(gaps[int(len(gaps)*.95)],2),
                          max_ms=round(max(gaps),2))))
    reported += 1
if not reported:
    parser.error("No matching replay. Enable scenario tracing and check --dwell.")
