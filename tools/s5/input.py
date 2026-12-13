#!/usr/bin/env python3
"""Send real SDL input events to the current local Native test window."""
import argparse
import getpass
import os
from pathlib import Path
import stat
import sys
import time

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "s4"))
from login_frame import find_login_frame

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("--login", action="store_true", help="Read both credentials without terminal echo.")
parser.add_argument("--mark-select", action="store_true", help="Time the character selection input batch.")
parser.add_argument("--session-dir", type=Path, help="Session directory passed to run-native.py")
parser.add_argument("commands", nargs="*")
args = parser.parse_args()
if args.mark_select and args.login:
    parser.error("Use --mark-select only for character selection.")
if args.login == bool(args.commands):
    parser.error("Use --login or provide input commands.")
latest = (args.session_dir or Path(__file__).resolve().parents[1] / "bin/s5") / "latest"
if not latest.is_file():
    raise SystemExit("Start the Native client first.")
run = Path(latest.read_text().strip())
pipe = run / "input"
if not pipe.is_fifo():
    raise SystemExit("The Native client's input window is closed.")

if args.login:
    user = getpass.getpass("Login ID: ")
    password = getpass.getpass("Password: ")
    if not all(value and value.isascii() and value.isprintable() and len(value) <= 64
               for value in (user, password)):
        parser.error("The login fixture needs short printable credentials.")
    checked = set()
    deadline = time.monotonic() + 420
    while find_login_frame(run / "frames", checked) is None:
        if not pipe.is_fifo() or time.monotonic() >= deadline:
            raise SystemExit("The Native client did not reach the title frame.")
        time.sleep(0.25)
    commands = ["click 490 244", f"text {user}", "key 43", f"text {password}", "click 642 242"]
else:
    commands = args.commands

if any("\n" in line or "\r" in line or len(line.encode()) > 255 for line in commands):
    parser.error("Each input must fit on one line.")
payload = ("\n".join(commands) + "\n").encode()
fd = os.open(pipe, os.O_WRONLY | os.O_NONBLOCK | os.O_NOFOLLOW)
try:
    if not stat.S_ISFIFO(os.fstat(fd).st_mode):
        raise SystemExit("The input endpoint was not a FIFO.")
    if len(payload) > os.fpathconf(fd, "PC_PIPE_BUF"):
        raise SystemExit("Send a smaller input batch.")
    sent_us = time.time_ns() // 1000
    if os.write(fd, payload) != len(payload):
        raise SystemExit("Incomplete input batch.")
    if args.mark_select:
        (run / "select-us").write_text(f"{sent_us}\n")
finally:
    os.close(fd)
