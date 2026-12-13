#!/usr/bin/env python3
"""Exercise version rejection and the missing-archive Win32 result."""

import hashlib
import json
from pathlib import Path
import subprocess
from tempfile import TemporaryDirectory


ROOT = Path(__file__).resolve().parents[2]
BIN = ROOT / "tools/bin"
OUTPUT = BIN / "s6"


def main():
    OUTPUT.mkdir(parents=True, exist_ok=True)
    profile = json.loads((ROOT / "profiles/retro-img-v083/profile.json").read_text())
    client = BIN / "s3/client"
    original = (client / profile["entry"]).read_bytes()
    if hashlib.sha256(original).hexdigest() != profile["entry_sha256"]:
        raise SystemExit("Wrong locked client")
    with TemporaryDirectory(dir=OUTPUT) as folder:
        wrong = Path(folder) / profile["entry"]
        wrong.write_bytes(original[:-1] + bytes([original[-1] ^ 1]))
        version = subprocess.run([BIN / "s4/native/bin/v083-startup", wrong], cwd=BIN / "s3",
                                 text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, timeout=30)
    version_log = OUTPUT / "version-mismatch.log"
    version_log.write_text(version.stdout)
    if version.returncode != 65 or "SHA-256" not in version.stdout:
        raise SystemExit(f"Unexpected version rejection. See {version_log}")

    archive = subprocess.run([BIN / "s4/checks/bin/v083-wz-probe", client], check=True,
                             text=True, capture_output=True, timeout=30)
    archive_log = OUTPUT / "missing-wz.log"
    archive_log.write_text(archive.stdout + archive.stderr)
    if "missing ERROR_FILE_NOT_FOUND" not in archive.stdout.splitlines():
        raise SystemExit(f"Missing Win32 file error. See {archive_log}")
    print("Wrong client SHA-256 rejected; missing WZ returned ERROR_FILE_NOT_FOUND")


if __name__ == "__main__":
    main()
