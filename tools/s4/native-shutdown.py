#!/usr/bin/env python3
"""Close the Native login window through SDL and verify original process exit."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import tempfile
import time

from login_frame import find_login_frame

root = Path(__file__).resolve().parents[2]
tools = root / "tools/bin"
profile = json.loads((root / "profiles/retro-img-v083/profile.json").read_text())
repo = root / "tools/vendor/recomp-kit"
native = json.loads((root / "reports/s4-native-startup.json").read_text())
shutdown = tools / "s4/shutdown"
shutdown.mkdir(parents=True, exist_ok=True)

def digest(path):
    with path.open("rb") as file:
        return hashlib.file_digest(file, "sha256").hexdigest()

exe = tools / "s3/client/MapleStory.exe"
kernel = tools / "s3/xp/kernel32.mapped"
kit = subprocess.check_output(["git", "-C", repo, "rev-parse", "HEAD"], text=True).strip()
if digest(exe) != profile["entry_sha256"] or kit != native["recomp_kit"]:
    raise SystemExit("The original EXE or recomp-kit does not match the S4 profile.")

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("--verify-run", type=Path, help="Check existing Native shutdown evidence.")
args = parser.parse_args()

if args.verify_run:
    run = args.verify_run.resolve()
else:
    run = Path(tempfile.mkdtemp(dir=shutdown, prefix="acceptance."))
    print(f"Native shutdown evidence: {run}", flush=True)
frames = run / "frames"
commands = run / "input"
audio = run / "audio.wav"
trace = run / "startup.log"
exit_status = run / "exit-code"
checked = set()
if args.verify_run:
    code = int(exit_status.read_text())
    title = find_login_frame(frames, checked)
else:
    frames.mkdir()
    commands.touch()
    endpoint = profile["cosmic"]["login_endpoint"]
    env = dict(os.environ, RECOMP_REGISTRY=str(run / "registry.json"),
               V083_AUDIO_CAPTURE=str(audio), V083_FRAME_DUMP_DIR=str(frames),
               V083_INPUT_SEQUENCE=str(commands))
    with trace.open("wb") as log:
        process = subprocess.Popen([
            tools / "s4/native/bin/v083-startup", "--s4", "--window",
            exe, kernel, endpoint["host"], str(endpoint["port"]),
        ], cwd=tools / "s3", env=env, stdout=log, stderr=subprocess.STDOUT)
        try:
            deadline = time.monotonic() + 420
            title = find_login_frame(frames, checked)
            while process.poll() is None and time.monotonic() < deadline and title is None:
                time.sleep(0.2)
                title = find_login_frame(frames, checked)
            if title is not None and process.poll() is None:
                commands.write_text("quit\n")
            code = process.wait(timeout=45)
        finally:
            if process.poll() is None:
                process.kill()
                process.wait()
    exit_status.write_text(f"{code}\n")

trace_checks = {
    "locked_image": rf"^S3_IMAGE {profile['entry_sha256']} ",
    "original_resource_init": r"^S4_MILESTONE resource_init_return ",
    "metal_present": r"^S4_METAL_PRESENT 800 600$",
    "close_requested": r"^S4_INPUT_QUEUED quit$",
    "guest_window_close": r"^S4_INPUT_DISPATCH 0010$",
    "guest_post_quit": r"^S3_IMPORT user32.dll!PostQuitMessage ",
    "guest_socket_closed": r"^S3_IMPORT ws2_32.dll!closesocket 00000000$",
    "guest_miles_shutdown": r"^S4_AIL_RETURN _AIL_quick_shutdown@0 ",
    "guest_window_class_removed": r"^S3_IMPORT USER32.dll!UnregisterClassA 00000001$",
    "guest_wz_unmapped": r"^S3_IMPORT kernel32.dll!UnmapViewOfFile 00000001$",
    "guest_resource_module_detached": r"^S3_DLL_ENTRY PCOM.dll [0-9a-f]{8} 0$",
    "guest_exit_process": r"^S4_GUEST_EXIT_PROCESS 0$",
    "guest_return": r"^S3_RETURN 0$",
    "audio_finalized": r"^S4_AUDIO_CAPTURE rate=48000 seconds=\d+\.\d+ sounding=[1-9]",
    "host_media_shutdown": r"^S4_MEDIA_SHUTDOWN$",
    "no_interpreter": r"^S3_COUNTER instructions=(\d+) fallback=0$",
}
checks = {key: re.compile(pattern) for key, pattern in trace_checks.items()}
order = ("locked_image", "original_resource_init", "close_requested", "guest_window_close", "guest_post_quit",
         "guest_socket_closed", "guest_miles_shutdown", "guest_window_class_removed",
         "guest_wz_unmapped", "guest_resource_module_detached", "guest_exit_process", "guest_return",
         "audio_finalized", "host_media_shutdown", "no_interpreter")
pending = iter(order)
expected = next(pending)
measurements = {}
unmapped_views = 0
with trace.open(errors="replace") as file:
    for number, line in enumerate(file, 1):
        if line.startswith(("S3_STOP ", "S3_HOST_FAULT ", "S4_METAL_COMMAND_FAILED")):
            raise SystemExit(line.strip())
        record = {"line": number, "event": line.strip()}
        if "metal_present" not in measurements and checks["metal_present"].match(line):
            measurements["metal_present"] = record
        if "guest_window_class_removed" in measurements and checks["guest_wz_unmapped"].match(line):
            unmapped_views += 1
        if expected and checks[expected].match(line):
            measurements[expected] = record
            expected = next(pending, None)
if code or title is None or checks.keys() - measurements.keys():
    raise SystemExit(f"Native exit {code}; missing or out of order: {sorted(checks.keys() - measurements.keys())}")

if unmapped_views != len(native["wz_views"]):
    raise SystemExit(f"Expected {len(native['wz_views'])} guest WZ unmaps, observed {unmapped_views}.")

report = {"status": "passed", "binary_sha256": profile["entry_sha256"], "recomp_kit": kit,
          "host_exit_code": code, "guest_wz_views_unmapped": unmapped_views, "trace_sha256": digest(trace), "title_frame_sha256": digest(title),
          "audio_capture_sha256": digest(audio), "events": measurements}
(run / "result.json").write_text(json.dumps(report, indent=2) + "\n")
print("S4 Native shutdown passed")
