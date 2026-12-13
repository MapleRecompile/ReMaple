#!/usr/bin/env python3
"""Derive supported XP module handles and export kinds from the S0 system files."""

from pathlib import Path
import json
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "s2"))
from common import PROFILE, REPORTS, ROOT, dependencies, read, run, sha

dependencies()
import pefile

NAMES = ("advapi32.dll", "gdi32.dll", "imm32.dll", "kernel32.dll", "ole32.dll",
         "shell32.dll", "user32.dll", "winmm.dll", "ws2_32.dll")


def emit_kernel_view(image, output):
    base = 0x10300000
    export = next(symbol for symbol in image.DIRECTORY_ENTRY_EXPORT.symbols
                  if symbol.name == b"IsWow64Process")
    if export.forwarder:
        raise ValueError("Expected a direct XP IsWow64Process export")
    # Preserve the image headers and RVA layout for clients which inspect the
    # PE export directory through the HMODULE returned by Windows.
    mapped = image.get_memory_mapped_image(ImageBase=base)
    mapped = mapped.ljust(image.OPTIONAL_HEADER.SizeOfImage, b"\0")
    if len(mapped) != image.OPTIONAL_HEADER.SizeOfImage:
        raise ValueError("Invalid mapped size for kernel32.dll")
    view = output.parent.parent / "xp/kernel32.mapped"
    view.parent.mkdir(parents=True, exist_ok=True)
    if not view.exists() or view.read_bytes() != mapped:
        view.write_bytes(mapped)
    metadata = (f"static constexpr uint32_t xp_kernel_base = 0x{base:x}u;\n"
                f"static constexpr uint32_t xp_kernel_size = 0x{len(mapped):x}u;\n"
                f"static constexpr uint32_t xp_wow64_export = 0x{base + export.address:x}u;\n"
                f'static constexpr char xp_kernel_digest[] = "{sha(mapped)}";\n')
    header = output.with_name("xp-kernel-view.hpp")
    if not header.exists() or header.read_text() != metadata:
        header.write_text(metadata)


def main():
    reference = read(PROFILE / "profile.json")["reference"]
    source = ROOT / reference["site_tree"] / reference["windows_disk"]
    evidence = {item["loaded_path"].lower(): item for item in read(REPORTS / "runtime-modules.json")}
    lines = ["// Generated from S0's verified Windows XP files.", "static XpModule xp_modules[] = {"]
    entries = []
    output = ROOT / "tools/bin/s3/gen/xp-exports.inc"
    output.parent.mkdir(parents=True, exist_ok=True)
    for index, name in enumerate(NAMES):
        relative = f"WINDOWS/system32/{name}"
        expected = evidence["c:\\" + relative.lower().replace("/", "\\")]
        data = run(ROOT / "tools/bin/7zz", "x", "-so", "-spd", source, relative, capture_output=True).stdout
        if sha(data) != expected["sha256"] or len(data) != expected["bytes"]:
            raise ValueError(f"XP export source differs from S0 for {name}")
        lines.append(f"    {{{json.dumps(name)}}},")
        with pefile.PE(data=data, fast_load=True) as image:
            image.parse_data_directories([pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_EXPORT"]])
            for symbol in image.DIRECTORY_ENTRY_EXPORT.symbols:
                section = image.get_section_by_rva(symbol.address)
                executable = section and section.Characteristics & 0x20000000
                kind = "forwarded" if symbol.forwarder else "code" if executable else "data"
                names = [f"#{symbol.ordinal}"]
                if symbol.name:
                    names.append(symbol.name.decode("ascii"))
                entries.extend((index, key, kind) for key in names)
            if name == "kernel32.dll":
                emit_kernel_view(image, output)
    lines += ["};", "static constexpr XpExport xp_exports[] = {"]
    lines.extend(f"    {{{index}, {json.dumps(key)}, XpExportKind::{kind}}},"
                 for index, key, kind in sorted(entries))
    lines.append("};")
    content = "\n".join(lines) + "\n"
    if not output.exists() or output.read_text() != content:
        output.write_text(content)


if __name__ == "__main__":
    main()
