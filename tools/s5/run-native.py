#!/usr/bin/env python3
"""Start the locked Native client against the profile's login and channel endpoints."""
import argparse
import fcntl
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import time

root = Path(__file__).resolve().parents[2]
bins = root / "tools/bin"
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("--client-dir", type=Path, default=bins / "s3/client",
                    help="Folder with the 17 WZ files. The main program data is embedded in the native binary.")
parser.add_argument("--session-dir", type=Path, default=bins / "s5",
                    help="Separate local registry, input FIFO, and traces for a second test role")
parser.add_argument("--local-cosmic", action="store_true", help="Use only the isolated loopback Cosmic fixture")
parser.add_argument("--local-login-port", type=int, help="Override the loopback login destination for a test")
parser.add_argument("--auto-repair", action=argparse.BooleanOptionalAction, default=True,
                    help="Build verified EXE/DLL entries for the next launch (default on)")
parser.add_argument("--source-build", action="store_true",
                    help="Use the independent macOS arm64 build and embedded system view")
args = parser.parse_args()
if args.source_build:
    args.auto_repair = False
if args.local_login_port is not None and (not args.local_cosmic or not 1 <= args.local_login_port <= 65535):
    parser.error("--local-login-port needs --local-cosmic and a valid TCP port")
paths = args.session_dir.resolve()
if not paths.is_relative_to(bins):
    parser.error("Choose a session directory under tools/bin")
profile = json.loads((root / "profiles/retro-img-v083/profile.json").read_text())
client = args.client_dir.resolve()
native = (root/"build/macos-arm64/bin/v083-startup" if args.source_build
          else bins / "s4/native/bin/v083-startup")
kit = root / "tools/vendor/recomp-kit"
reference = json.loads((root / "reports/s4-native-shutdown.json").read_text())
if not client.is_dir():
    parser.error(f"Missing client directory: {client}")
archives = [name for name in json.loads((root / "reports/client-files.json").read_text())["files"]
            if name.endswith(".wz")]
missing = [name for name in archives if not (client / name).is_file()]
if missing:
    parser.error(f"Missing WZ files in {client}: {', '.join(missing)}")
if not args.source_build and subprocess.check_output(["git", "-C", kit, "rev-parse", "HEAD"], text=True).strip() != reference["recomp_kit"]:
    raise SystemExit("Wrong recomp-kit for the locked S5 profile.")

paths.mkdir(parents=True, exist_ok=True)
session_lock = (paths / "session.lock").open("w")
try:
    fcntl.flock(session_lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
except BlockingIOError:
    raise SystemExit("The Native S5 profile is already running.")
registry = paths / "registry.json"
data = json.loads(registry.read_text()) if registry.exists() else {}
# XP provides this system key. The original client creates and saves its own
# identifier under it during first login.
system_key = r"HKEY_LOCAL_MACHINE\SOFTWARE\Microsoft\Windows\CurrentVersion"
if system_key not in data:
    data[system_key] = {}
    with tempfile.NamedTemporaryFile(mode="w", dir=paths, delete=False) as file:
        json.dump(data, file, indent=2)
        file.write("\n")
    os.replace(file.name, registry)
run = Path(tempfile.mkdtemp(dir=paths, prefix="native."))
with native.open("rb") as executable:
    native_sha256 = hashlib.file_digest(executable, "sha256").hexdigest()
(run / "build.json").write_text(json.dumps({
    "native_sha256": native_sha256,
    "wz_mode": "eager" if "V083_EAGER_WZ" in os.environ else (
        "demand" if "V083_NO_INTRO_PRELOAD" in os.environ else "intro"),
    "appearance_preload": not any(name in os.environ for name in
                                  ("V083_NO_APPEARANCE_PRELOAD", "V083_NO_INTRO_PRELOAD", "V083_EAGER_WZ")),
    "guest_sha256": profile["entry_sha256"],
    "recomp_kit": reference["recomp_kit"],
    "loopback_fixture": args.local_cosmic,
    "loopback_login_port": args.local_login_port,
}, indent=2) + "\n")
frames = run / "frames"
frames.mkdir()
pipe = run / "input"
os.mkfifo(pipe, mode=0o600)

with tempfile.NamedTemporaryFile(mode="w", dir=paths, delete=False) as file:
    file.write(f"{run}\n")
os.replace(file.name, paths / "latest")
env = {key: value for key, value in os.environ.items() if not key.startswith("RECOMP_")}
env.pop("V083_INPUT_SEQUENCE", None)
env.pop("V083_LOCAL_COSMIC", None)
env.pop("V083_LOCAL_LOGIN_PORT", None)
env.setdefault("V083_TRACE_VARIANT_CONVERSIONS", "0")
# Persist decoded WZ properties across launches, independently of session logs.
env.setdefault("V083_WZ_CACHE_DIR", str(bins / "s6/wz-cache"))
if env["V083_WZ_CACHE_DIR"]:
    env["V083_WZ_CACHE_DIR"] = str(Path(env["V083_WZ_CACHE_DIR"]).resolve())
env.update(RECOMP_REGISTRY=str(registry), V083_INPUT_FIFO=str(pipe), V083_FRAME_DUMP_DIR=str(frames))
endpoints = [profile["cosmic"]["login_endpoint"], *profile["cosmic"]["channel_endpoints"]]
if args.local_cosmic:
    env["V083_LOCAL_COSMIC"] = "1"
    if args.local_login_port is not None:
        env["V083_LOCAL_LOGIN_PORT"] = str(args.local_login_port)
    endpoints += [{"host": "127.0.0.1", "port": port} for port in (8484, 7575, 7576, 7577)]
arguments = [str(value) for endpoint in endpoints for value in (endpoint["host"], endpoint["port"])]
print(f"S5 Native evidence: {run}", flush=True)
try:
    # NameSpace enumerates the client directory as well as opening the WZ
    # files. Present only the chosen archives and the staged runtime DLLs.
    with tempfile.TemporaryDirectory(dir=run) as mount, (run / "startup.log").open("wb") as trace:
        modules = {} if args.source_build else json.loads((bins / "s3/dll-inputs-media.json").read_text())
        sources = [client / name for name in archives]
        for name in modules:
            if Path(name).name != name or not name.lower().endswith(".dll"):
                raise SystemExit(f"Invalid runtime module name: {name}")
            sources.append(bins / "s3/client" / name)
        # Guest paths must resolve inside the mounted directory. APFS
        # clones avoid copying gigabytes and keep the originals isolated.
        for source in sources:
            target = Path(mount) / source.name
            if sys.platform == "darwin":
                if subprocess.run(["/bin/cp", "-c", source.resolve(), target],
                                  stderr=subprocess.DEVNULL).returncode == 0:
                    continue
            shutil.copyfile(source, target)
        (run / "launch-us").write_text(f"{time.time_ns() // 1000}\n")
        process = subprocess.run([native, "--s4", "--window", f"--client-dir={mount}",
                                  "--embedded" if args.source_build else bins / "s3/xp/kernel32.mapped", *arguments],
                                 cwd=run if args.source_build else bins / "s3", env=env, stdout=trace, stderr=subprocess.STDOUT)
    (run / "exit-code").write_text(f"{process.returncode}\n")
    if process.returncode == 72 and not args.source_build:
        sys.path.insert(0, str(root / "tools/s6"))
        from entry_stops import handle_stop
        handle_stop(run, args.auto_repair)
    raise SystemExit(process.returncode)
finally:
    pipe.unlink(missing_ok=True)
