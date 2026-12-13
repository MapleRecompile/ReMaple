#!/usr/bin/env python3
"""Convert the isolated XP NLS probe to fixture and build data."""

import argparse
import hashlib
import json
from pathlib import Path
import struct
import subprocess

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / "tools/bin/s3"
FIXTURE = ROOT / "tests/corpus/abi/s3-xp-nls.json"
NAMES = ("cp1252", "cp437", "cp850", "latin")
TABLES = ("unicode", "type1", "lowercase", "uppercase")
CP1252_SHA256 = "e2634ee32da7977d762d2d45be2053309ee718572a7d8bb0034180dc1b0b6b76"


def capture():
    raw = (OUT / "xp/S3NLS.BIN").read_bytes()
    marker, ansi, oem, locale = struct.unpack_from("<IIII", raw)
    if (marker, len(raw)) != (0x34534C4E, 8208):
        raise ValueError("Unexpected XP probe media")
    fixture = {"ansi": ansi, "oem": oem, "locale": locale, "capture_sha256": hashlib.sha256(raw).hexdigest()}
    for i, name in enumerate(NAMES):
        values = struct.unpack_from("<1024H", raw, 16 + 2048 * i)
        fixture[name] = {key: values[j * 256:(j + 1) * 256] for j, key in enumerate(TABLES)}
    FIXTURE.write_text(json.dumps(fixture, separators=(",", ":")) + "\n")


def best_fit():
    profile = json.loads((ROOT / "profiles/retro-img-v083/profile.json").read_text())["reference"]
    disk = ROOT / profile["site_tree"] / profile["windows_disk"]
    raw = subprocess.check_output([ROOT / "tools/bin/7zz", "x", "-so", "-spd", disk, "WINDOWS/system32/c_1252.nls"])
    if hashlib.sha256(raw).hexdigest() != CP1252_SHA256:
        raise ValueError("XP CP1252 best-fit data does not match the captured reference")
    header, page, width, default = struct.unpack_from("<4H", raw)
    offset = header + 1 + struct.unpack_from("<H", raw, 2 * header)[0]
    table = raw[2 * offset:]
    if (page, width, default, len(table)) != (1252, 1, 63, 65536):
        raise ValueError("Unexpected Windows XP CP1252 table")
    return table


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--import-xp", action="store_true")
    args = parser.parse_args()
    if args.import_xp:
        capture()
    data = json.loads(FIXTURE.read_text())
    arrays = ["#pragma once", "#include <cstdint>"]
    arrays.extend(f"inline constexpr uint32_t xp_{id_} = {data[id_]}u;" for id_ in ("ansi", "oem", "locale"))
    for name in NAMES:
        for table in TABLES:
            values = data[name][table]
            if len(values) != 256:
                raise ValueError("Expected 256 code units per XP fixture")
            arrays.append(f"inline constexpr uint16_t {name}_{table}[] = {{")
            for i in range(0, 256, 16):
                arrays.append("    " + ", ".join(f"0x{v:04x}" for v in values[i:i + 16]) + ",")
            arrays.append("};")
    source = best_fit()
    direct = set(data["cp1252"]["unicode"])
    arrays.append("struct Cp1252BestFit { uint16_t code; uint8_t byte; };")
    arrays.append("inline constexpr Cp1252BestFit cp1252_best_fit[] = {")
    arrays.extend(f"    {{0x{code:04x}, 0x{byte:02x}}}," for code, byte in enumerate(source)
                  if code not in direct and byte != 63)
    arrays.append("};")
    (OUT / "gen").mkdir(parents=True, exist_ok=True)
    header = OUT / "gen/nls-tables.hpp"
    value = "\n".join(arrays) + "\n"
    if not header.exists() or header.read_text() != value:
        header.write_text(value)


if __name__ == "__main__":
    main()
