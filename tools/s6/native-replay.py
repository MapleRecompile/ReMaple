#!/usr/bin/env python3
"""Replay recorded scenario inputs and capture evidence from the Native window."""

import argparse
import hashlib
import json
from pathlib import Path
import re
import shutil
import subprocess
import sys
import time


ROOT = Path(__file__).resolve().parents[2]
BIN = ROOT / "tools/bin"
INPUT = ROOT / "tools/s5/input.py"


def label(value):
    if not re.fullmatch(r"[a-z0-9_]{1,48}", value):
        raise ValueError(f"Invalid scene or capture label: {value}")
    return value


def capture(run, session, name, after):
    deadline = time.monotonic() + 15
    while time.monotonic() < deadline:
        newest = max((run / "frames").glob("present_*.ppm"),
                     key=lambda path: int(path.stem.removeprefix("present_")), default=None)
        if newest and newest.stat().st_size == 1440015 and newest.stat().st_mtime_ns >= after:
            output = session / f"{label(name)}.ppm"
            shutil.copyfile(newest, output)
            with output.open("rb") as image:
                digest = hashlib.file_digest(image, "sha256").hexdigest()
            return {"name": name, "frame": newest.name, "path": str(output.relative_to(ROOT)), "sha256": digest}
        if (run / "exit-code").is_file():
            break
        time.sleep(0.15)
    raise RuntimeError(f"No fresh Native frame for {name}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("replay", type=Path, help="JSON with a scene ID and timestamped input or capture steps")
    parser.add_argument("--session-dir", type=Path, default=BIN / "s5",
                        help="Session directory passed to run-native.py")
    args = parser.parse_args()
    session_dir = args.session_dir.resolve()
    if not session_dir.is_relative_to(BIN):
        parser.error("Choose a session directory under tools/bin")
    latest = session_dir / "latest"
    send_input = [sys.executable, INPUT, "--session-dir", session_dir]
    fixture = json.loads(args.replay.read_text())
    scene = label(fixture["scene"])
    run = Path(latest.read_text().strip())
    if not (run / "input").is_fifo():
        raise SystemExit("The Native client is closed")

    session = BIN / "s6" / f"{scene}-{time.time_ns()}"
    session.mkdir(parents=True)
    shutil.copyfile(args.replay, session / "inputs.json")
    subprocess.run([*send_input, f"scene {scene}"], check=True)
    start = time.monotonic()
    with (session / "events.jsonl").open("w", buffering=1) as events:
        events.write(json.dumps({"scene": scene, "native_run": str(run.relative_to(ROOT))}) + "\n")
        for step in fixture["steps"]:
            time.sleep(max(0, start + step["at"] - time.monotonic()))
            if Path(latest.read_text().strip()) != run:
                raise RuntimeError("Native run changed during replay")
            if "input" in step:
                subprocess.run([*send_input, *step["input"]], check=True)
                evidence = {"input": step["input"]}
            else:
                evidence = capture(run, session, step["capture"], time.time_ns())
            events.write(json.dumps({"elapsed": round(time.monotonic() - start, 3), **evidence}) + "\n")
    print(session)


if __name__ == "__main__":
    main()
