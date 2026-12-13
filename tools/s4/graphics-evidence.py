#!/usr/bin/env python3
"""Record the pixel comparison for the same D3D8 commands on XP and Metal."""

from pathlib import Path
import re
import struct
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "s2"))
from common import REPORTS, ROOT, file_sha, read, write


def pixel_samples(log):
    samples = re.findall(r"(?m)^pixel (\d+) (\d+) (\d+) (\d+) (\d+)$", log)
    pairs = {tuple(map(int, row[:2])): list(map(int, row[2:])) for row in samples}
    if set(pairs) != {(2, 2), (14, 14)} or "d3d9: rendering on Metal" not in log:
        raise ValueError("Incomplete D3D8/Metal sample")
    return pairs


def unpack(path):
    result, device, inside, outside = struct.unpack("<4I", path.read_bytes())
    rgb = [[(color >> 16) & 255, (color >> 8) & 255, color & 255] for color in (inside, outside)]
    return {"hresult": result, "device_type": device, "rgb": rgb, "capture_sha256": file_sha(path)}


def main():
    output = ROOT / "tools/bin/s4"
    reference = unpack(output / "xp/S4D3D.BIN")
    status = read(output / "xp/system32-proxy-status.json")["graphics"]
    if reference["hresult"] or reference["device_type"] != 1 or not status["presents"] or status["commandsFailed"]:
        raise ValueError("The XP D3D8 proxy reference did not render")
    positions = [(2, 2), (14, 14)]
    base = (output / "d3d8-probe.log").read_text()
    samples = pixel_samples(base)
    if [samples[position] for position in positions] != reference["rgb"]:
        raise ValueError("XP and Metal differ at the tested D3D8 pixels")
    rgb565 = (output / "d3d8-rgb565.log").read_text()
    match = re.search(r"(?m)^RGB565 pitch (\d+) samples ([0-9a-f]{4}) ([0-9a-f]{4})$", rgb565)
    if not match or match.groups() != ("32", "9108", "2210"):
        raise ValueError("Unexpected RGB565 readback")
    report = {
        "status": "pass", "scope": "D3D8 probe with clear, fixed-function triangle, alpha blend and present",
        "sample_positions": positions, "xp_d3d8_proxy": reference | {"bridge": status},
        "metal": {"rgb": [samples[position] for position in positions], "width": 16, "height": 16},
        "metal_rgb565": {"row_pitch": int(match[1]), "packed_samples": [match[2], match[3]],
                         "rgb": [pixel_samples(rgb565)[position] for position in positions]},
    }
    stock = output / "xp/native-xp-d3d8.bin"
    if stock.exists():
        report["stock_xp_device_probe"] = unpack(stock) | {"scene_confirmed": False}
    write(REPORTS / "s4-d3d8-fixture.json", report)
    print("D3D8 fixture passed on XP proxy and Metal")


if __name__ == "__main__":
    main()
