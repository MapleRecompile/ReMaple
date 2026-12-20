"""Paths, input locks and pinned toolchain shared by S2 commands."""

import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys
from tempfile import TemporaryDirectory

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / "tools/bin/s2"
VENDOR = ROOT / "tools/vendor"
WORKSPACE = ROOT / "analysis"
GENERATED = ROOT / "generated"
REPORTS = ROOT / "reports"
PROFILE = ROOT / "profiles/retro-img-v083"
KIT = VENDOR / "recomp-kit"
sys.path.insert(0, str(ROOT / 'tools'))
from core_loader import activate
CORE = activate()
if CORE:
    from recompcore.dependencies import checked_kit
    KIT = checked_kit(KIT)
KIT_COMMIT = "4a7da07447e59f02491484c17e4b35543f50f3dd"
GHIDRA_NAME = "ghidra_12.0.4_PUBLIC"
GHIDRA_ARCHIVE = f"{GHIDRA_NAME}_20260303.zip"
GHIDRA_SHA = "c3b458661d69e26e203d739c0c82d143cc8a4a29d9e571f099c2cf4bda62a120"


def read(path):
    return json.loads(path.read_text())


def write(path, obj, compact=False):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(obj, indent=None if compact else 2, sort_keys=True,
                               separators=(",", ":") if compact else None) + "\n")


def sha(data):
    return hashlib.sha256(data).hexdigest()


def file_sha(path):
    with path.open("rb") as file:
        return hashlib.file_digest(file, "sha256").hexdigest()


def run(*args, **kwargs):
    return subprocess.run(args, cwd=ROOT, check=True, **kwargs)


def locked_image():
    profile = read(PROFILE / "profile.json")
    lock = read(ROOT / "inputs.lock.json")["source"]
    expected = profile["entry_sha256"]
    if (lock["entry"]["sha256"], lock["sha256"]) != (expected, profile["image_sha256"]):
        raise ValueError("Conflicting PE/image digests in S0 profile and lock")
    source = ROOT / profile["source_image"]
    if file_sha(source) != lock["sha256"]:
        raise ValueError("Input image fails S0 SHA-256")
    body = run(ROOT / "tools/bin/7zz", "x", "-so", "-spd", source,
               f'{profile["client_dir"]}/{profile["entry"]}', capture_output=True).stdout
    if sha(body) != expected:
        raise ValueError("Extracted MapleStory.exe fails S0 SHA-256")
    OUT.mkdir(parents=True, exist_ok=True)
    exe = OUT / profile["entry"]
    with TemporaryDirectory(dir=OUT) as temp:
        staged = Path(temp) / exe.name
        staged.write_bytes(body)
        staged.replace(exe)
    return exe, expected


def use_kit():
    head = run("git", "-C", KIT, "rev-parse", "HEAD", capture_output=True, text=True).stdout.strip()
    status = run("git", "-C", KIT, "status", "--porcelain", capture_output=True, text=True).stdout
    if head != KIT_COMMIT or status:
        raise ValueError(f"Expected a clean recomp-kit checkout at {KIT_COMMIT}")
    sys.path.insert(0, str(KIT / "tools/recomp"))


def dependencies():
    sys.path.insert(0, str(VENDOR))


def compilers():
    sdk = VENDOR / "emsdk"
    env = dict(os.environ, EM_CACHE=str(OUT / "emcache"))
    emxx = os.environ.get("S2_EMXX")
    if not emxx:
        emxx = sdk / "upstream/emscripten/em++"
        env["EM_CONFIG"] = str(sdk / ".emscripten")
    return os.environ.get("S2_CXX", "clang++"), emxx, env
