#!/usr/bin/env python3
"""Measure Native startup and selection with the S5 field-hint frame boundary."""
import argparse
import json
from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "s4"))
from login_frame import find_login_frame

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("run", type=Path, help="Native run or session directory")
args = parser.parse_args()
run = args.run
if (run / "latest").exists():
    run = Path((run / "latest").read_text().strip())
trace = run / "startup.log"
if not trace.exists():
    trace = run / "trace.txt"
login = find_login_frame(run / "frames", set())
if not login:
    parser.error("No login capture. Keep frame dumps enabled through login.")
launch = int((run / "launch-us").read_text())
select = int((run / "select-us").read_text()) if (run / "select-us").exists() else None
login_us = login.stat().st_mtime_ns // 1000
if select is not None and select <= login_us:
    parser.error("Selection must follow the login capture.")
first = field = warm = join = None
hint = False
ready = {}
with trace.open(errors="replace") as stream:
    for line in stream:
        if line.startswith("S5_PRESENT_TIME "):
            stamp = int(line.split()[2])
            if first is None:
                first = stamp
            if hint:
                field = stamp
                break
        elif line.startswith("S5_FIELD_HINT_ASSETS "):
            hint = True
        elif line.startswith("S5_WZ_READY "):
            _, table, duration = line.split()
            if table in ready:
                parser.error(f"Repeated table initialization: {table}")
            ready[table] = float(duration.split("=")[1])
        elif line.startswith("S6_WZ_WARM_DONE "):
            warm = float(line.split("=")[-1])
        elif line.startswith("S6_WZ_JOIN "):
            join = float(line.split("=")[-1])
if not first or not launch <= first <= login_us:
    parser.error("Missing or inconsistent Present timestamps. Use V083_TRACE_PRESENT_TIMES=1.")
if select is not None and (not field or field <= select):
    parser.error("No first field Present after selection.")
print(json.dumps(dict(first_present_s=(first-launch)/1e6, login_capture_s=(login_us-launch)/1e6,
                      warm_s=warm, join_s=join, tables_s=ready,
                      select_to_field_s=(field-select)/1e6 if select else None), indent=2))
