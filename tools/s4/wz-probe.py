#!/usr/bin/env python3
"""Compare Win32 guest reads against the S0 FAT extents in the locked disk."""

from pathlib import Path
import subprocess
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "s2"))
from common import PROFILE, REPORTS, ROOT, read, sha, write


def main():
    out = ROOT / "tools/bin/s4"
    exe = out / "checks/bin/v083-wz-probe"
    result = subprocess.run([exe, ROOT / "tools/bin/s3/client"], check=True, capture_output=True, text=True)
    capture = read(REPORTS / "wz-read-trace.json")["ranges"]
    lock = read(PROFILE / "profile.json")
    evidence = {
        "image_sha256": lock["image_sha256"], "samples": [], "missing": "ERROR_FILE_NOT_FOUND",
        "guest_operations": ["mixed-case CreateFileW", "absolute and relative SetFilePointer",
                             "ReadFile", "read-only MapViewOfFile after closing the file handle",
                             "unaligned view rejection", "view lifetime after closing the mapping handle",
                             "unmap and double-unmap rejection"],
    }
    rows = result.stdout.splitlines()
    if len(rows) != 3 or rows[-1] != "missing ERROR_FILE_NOT_FOUND":
        raise ValueError(f"Unexpected guest WZ probe output: {rows!r}")
    with (ROOT / lock["source_image"]).open("rb") as disk:
        for row, filename in zip(rows[:2], ("Map.wz", "Sound.wz"), strict=True):
            name, offset_text, hex_data = row.split()
            offset, value = int(offset_text), bytes.fromhex(hex_data)
            if name != filename.lower() or len(value) != 128:
                raise ValueError(f"Unexpected WZ sample {name!r}")
            extent = next(r for r in capture if r["file"] == filename and r["phase"] == "launch"
                          and r["file_offset"] <= offset
                          and offset + len(value) <= r["file_offset"] + r["bytes"])
            physical = extent["image_offset"] + offset - extent["file_offset"]
            disk.seek(physical)
            if value != disk.read(len(value)):
                raise ValueError(f"Guest {filename} differs from the XP reference backing extent")
            evidence["samples"].append({"archive": filename, "file_offset": offset,
                                        "disk_offset": physical, "bytes": len(value), "sha256": sha(value)})
    evidence["status"] = "pass"
    write(REPORTS / "s4-wz-file-abi.json", evidence)
    print("WZ file ABI passed (cross-block seek, Sound.wz sample, and missing archive)")


if __name__ == "__main__":
    main()
