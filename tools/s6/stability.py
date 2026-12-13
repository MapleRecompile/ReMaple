#!/usr/bin/env python3
"""Replay movement and field changes on the isolated S6 test role."""

import argparse
import json
from pathlib import Path
import subprocess
import sys


ROOT = Path(__file__).resolve().parents[2]
BIN = ROOT / "tools/bin/s6"
PERIOD_SECONDS = 60


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("session_dir", type=Path, help="A logged-in loopback run at Terrace Hall")
    parser.add_argument("--cycles", type=int, default=60, help="Use one 60-second cycle for a pilot")
    args = parser.parse_args()
    session_dir = args.session_dir.resolve()
    if not session_dir.is_relative_to(BIN) or not 1 <= args.cycles <= 60:
        parser.error("Choose a project S6 session directory and 1–60 cycles")
    run_path = Path((session_dir / "latest").read_text().strip())
    with (run_path / "startup.log").open() as trace:
        if not any(line.startswith("S6_LOOPBACK_CONNECT 127.0.0.1:7575") for line in trace):
            parser.error("Enter Terrace Hall using the isolated test role first")

    steps = []
    for cycle in range(args.cycles):
        start = cycle * PERIOD_SECONDS
        steps.extend([
            {"at": start, "input": [f"scene s6_stability_{cycle:02d}_terrace", "key 79 down"]},
            {"at": start + 0.7, "input": ["key 79 up", "key 226"]},
            {"at": start + 3, "input": ["key 80 down"]},
            {"at": start + 3.7, "input": ["key 80 up", "key 224"]},
            {"at": start + 8, "input": ["key 40"]},
            {"at": start + 8.5, "input": ["text !warp 220010400", "key 40", "key 41"]},
            {"at": start + 25, "capture": f"cloud_terrace_{cycle:02d}"},
            {"at": start + 27, "input": [f"scene s6_stability_{cycle:02d}_cloud", "key 79 down"]},
            {"at": start + 27.6, "input": ["key 79 up", "key 224"]},
            {"at": start + 32, "input": ["key 40"]},
            {"at": start + 32.5, "input": ["text !warp 220010500", "key 40", "key 41"]},
            {"at": start + 55, "capture": f"terrace_hall_{cycle:02d}"},
        ])
    steps.append({"at": args.cycles * PERIOD_SECONDS, "input": ["scene s6_stability_end"]})
    path = run_path / "stability-inputs.json"
    path.write_text(json.dumps({"scene": "s6_stability_replay", "steps": steps}, indent=2) + "\n")
    subprocess.run([sys.executable, Path(__file__).with_name("native-replay.py"), path,
                    "--session-dir", session_dir], check=True)


if __name__ == "__main__":
    main()
