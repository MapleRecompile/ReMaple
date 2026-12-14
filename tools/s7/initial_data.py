"""Build shared guest memory initializers from the pinned developer input."""
from hashlib import sha256
import json
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools/vendor"))
import pefile


def generate(raw, expected):
    if sha256(raw).hexdigest() != expected:
        raise ValueError("unexpected developer executable")
    pe = pefile.PE(data=raw, fast_load=True)
    opt = pe.OPTIONAL_HEADER
    if pe.FILE_HEADER.Machine != 0x14c or opt.Magic != 0x10b:
        raise ValueError("expected PE32 x86")
    data = bytearray()
    lines = ["namespace initial {",
             f'constexpr char source[] = "{expected}";',
             f"constexpr uint32_t base = {opt.ImageBase}, size = {opt.SizeOfImage},",
             f"    entry = {opt.AddressOfEntryPoint}, stack = {opt.SizeOfStackReserve};"]
    for key, index in (("exports", 0), ("imports", 1), ("resources", 2), ("tls", 9)):
        d = opt.DATA_DIRECTORY[index]
        if d.VirtualAddress + d.Size > opt.SizeOfImage:
            raise ValueError(key)
        lines.append(f"constexpr uint32_t {key} = {d.VirtualAddress}, {key}_size = {d.Size};")
    lines.append("constexpr struct Segment { const char *name; uint32_t rva, span, raw, flags, offset, length; } segments[] = {")
    end = opt.SizeOfHeaders
    # No headers, file gaps, alignment tails or overlay. Executable ranges
    # contain embedded tables and the reference bytes for s3_instruction.
    for section in sorted(pe.sections, key=lambda s: s.VirtualAddress):
        name = json.dumps(section.Name.rstrip(b'\0').decode("ascii"))
        rva, count = section.VirtualAddress, section.SizeOfRawData
        span = section.Misc_VirtualSize or count
        pos = section.PointerToRawData
        if rva < end or rva + span > opt.SizeOfImage or pos + count > len(raw):
            raise ValueError(name)
        end = rva + span
        block = raw[pos:pos + min(span, count)].rstrip(b'\0') if pos else b''
        lines.append(f"    {{{name}, {rva}, {span}, {count}, {section.Characteristics}u, {len(data)}, {len(block)}}},")
        data.extend(block)
    lines += ["};", f"constexpr size_t bytes = {len(data)};",
              f'constexpr char digest[] = "{sha256(data).hexdigest()}";', "}"]
    return data, "\n".join(lines) + "\n"


if __name__ == "__main__":
    exe, manifest, header, payload = map(Path, sys.argv[1:])
    expected = json.loads(manifest.read_text())["files"]["MapleStory.exe"]["sha256"]
    data, constants = generate(exe.read_bytes(), expected)
    payload.write_bytes(data)
    header.write_text(constants)
