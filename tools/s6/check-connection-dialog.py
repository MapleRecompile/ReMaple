#!/usr/bin/env python3
"""Decline the connection-error dialog and verify the Native client exits."""

import argparse
import errno
from pathlib import Path
import subprocess
import sys
import time


ROOT = Path(__file__).resolve().parents[2]


def wait_for(run, marker, timeout):
    deadline = time.monotonic() + timeout
    log = run / "startup.log"
    while time.monotonic() < deadline:
        trace = log.read_text(errors="replace") if log.exists() else ""
        if marker in trace:
            return trace
        if "S3_STOP " in trace or (run / "exit-code").exists():
            break
        time.sleep(0.2)
    raise SystemExit(f"Missing {marker} in {log}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("session_dir", type=Path)
    parser.add_argument("--refused", action="store_true", help="Require three TCP connection refusals")
    parser.add_argument("--wait-after-display", type=float, default=0, help="Keep the dialog open before answering")
    args = parser.parse_args()
    session = args.session_dir.resolve()
    if not session.is_relative_to(ROOT / "tools/bin/s6"):
        parser.error("Use an S6 test session directory")
    if not 0 <= args.wait_after_display <= 60:
        parser.error("Choose a wait between zero and sixty seconds")
    run = Path((session / "latest").read_text().strip())
    wait_for(run, "S6_MODAL connection_error\n", 60)
    time.sleep(args.wait_after_display)
    subprocess.run([sys.executable, ROOT / "tools/s5/input.py", "--session-dir", session, "dialog no"], check=True)
    trace = wait_for(run, "S5_SCENE exit ", 30)
    for marker in ("S6_MODAL_REPLAY no\n", "!EndDialog 00000001", "S3_RETURN 0\n",
                   "S4_GUEST_WORKERS_STOPPED", "S4_MEDIA_SHUTDOWN"):
        if marker not in trace:
            raise SystemExit(f"Missing {marker.strip()} in {run / 'startup.log'}")
    if args.refused and trace.count(f"S3_CONNECT_FAILED {errno.ECONNREFUSED}\n") != 3:
        raise SystemExit(f"Expected three TCP connection refusals in {run / 'startup.log'}")
    status = run / "exit-code"
    deadline = time.monotonic() + 10
    while not status.exists() and time.monotonic() < deadline:
        time.sleep(0.1)
    if not status.exists() or status.read_text().strip() != "0":
        raise SystemExit(f"Native process did not exit successfully: {run}")
    print(run / "startup.log")


if __name__ == "__main__":
    main()
