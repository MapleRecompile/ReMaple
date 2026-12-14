"""Emit static guest data and checked opcode references, never load a DLL in JS."""
import hashlib
import json
from pathlib import Path
import sys
import tomllib

root = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(root / "tools/vendor"))
import pefile

standalone = len(sys.argv) == 3 and sys.argv[1] == '--source-output'
out = Path(sys.argv[2]) if standalone else root / "tools/bin/s7/profile"
out.mkdir(parents=True, exist_ok=True)
source = root / "tools/bin/s3/dll-profile-media"
profile = (source / "game.toml").read_text().replace("guest_size = 0xc0000000", "guest_size = 0x11000000")
if not standalone: profile = profile.replace("../client/", "../../s3/client/")
manifest = json.loads((root / "reports/client-files.json").read_text())["files"]

def write(name, data):
    path = out / name
    if not path.exists() or path.read_text() != data:
        path.write_text(data)

write("game.toml", profile)
write("globals.toml", (source / "globals.toml").read_text())
lines = ['''bool load_aux_module(const AuxSpec &spec) {
    LoaderModule m;
    m.name = spec.name;
    m.path = "/client/" + m.name;
    m.base = spec.base;
    m.size = spec.size;
    if (!gm_valid(m.base, m.size)) return false;
    const auto base = m.base;
    memset(g_mem + base, 0, m.size);
    std::vector<uint8_t> dirs(112);
''']
intervals = []
for mod in tomllib.loads(profile)["modules"]["aux"].values():
    name, base, size = (mod[key] for key in ("name","base","size"))
    raw = (root / "tools/bin/s3/client" / name).read_bytes()
    if not hashlib.sha256(raw).hexdigest() == manifest[name]["sha256"] == mod["sha256"]:
        raise ValueError(name)
    pe = pefile.PE(data=raw)
    opt = pe.OPTIONAL_HEADER
    if (opt.SizeOfImage > size or base+size > 0x11000000 or
            (base < 0x10000000 and base+size > 0x1000000) or base < 0xea0000 or
            any(base < end and start < base+size for start,end in intervals)):
        raise ValueError("invalid layout "+name)
    intervals.append((base,base+size))
    mapped = pe.get_memory_mapped_image(ImageBase=base)
    exports, imports = opt.DATA_DIRECTORY[:2]
    entry = base + opt.AddressOfEntryPoint if opt.AddressOfEntryPoint else 0
    lines.append(f'''    if (m.name == "{name}" && base == {base} && m.size == {size}) {{
        m.entry = {entry};
        m.export_rva = {exports.VirtualAddress};
        m.export_size = {exports.Size};
        const uint32_t imports[] = {{{imports.VirtualAddress}, {imports.Size}}};
        memcpy(dirs.data() + 104, imports, sizeof(imports));''')
    if standalone:
        lines.append(f'        if (std::string_view(spec.sha256) != "{mod["sha256"]}") return false;')
    for sec in pe.sections:
        label = json.dumps(sec.Name.rstrip(b'\x00').decode('ascii'))
        rva, vsize = sec.VirtualAddress, sec.Misc_VirtualSize
        n = min(vsize or sec.SizeOfRawData, sec.SizeOfRawData)
        if rva+max(vsize,n)>size:
            raise ValueError(name)
        lines.append(f'        m.sections.push_back({{{label}, base+{rva}, {vsize}, {sec.SizeOfRawData}, 0, {sec.Characteristics}u}});')
        # No DOS/PE headers, overlays or relocation section. Code section
        # bytes are required for s3_instruction and embedded lookup tables.
        if label == '".reloc"':
            continue
        data = mapped[rva:rva+n].rstrip(b'\x00')
        for offset in range(0,len(data),16384):
            block = data[offset:offset+16384]
            literal = ''.join(f'\\x{b:02x}' for b in block)
            lines.append(f'        memcpy(g_mem + base + {rva+offset}, "{literal}", {len(block)});')
    lines.append('''        g_aux.push_back(std::move(m));
        g_aux_pending.push_back({std::move(dirs), 0});
        return true;
    }''')
lines.append('    g_error = "unregistered static module"; return false;\n}')
if standalone:
    lines[0] = lines[0].replace('"/client/" + m.name', 'dirname_of(g_exe_path) + "/" + m.name')
write("static-modules.inc", "\n".join(lines)+"\n" if standalone else "\n".join(lines))
