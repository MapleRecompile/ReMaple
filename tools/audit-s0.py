#!/usr/bin/env python3
"""Hash the frozen FAT32 input and inventory the client PE files without running them."""

import csv
import hashlib
import json
from collections import Counter
from pathlib import Path, PurePosixPath
import subprocess
import sys


ROOT = Path(__file__).resolve().parents[1]
PROFILE_PATH = ROOT / "profiles/retro-img-v083/profile.json"
SEVENZIP = ROOT / "tools/bin/7zz"
sys.path.insert(0, str(ROOT / "tools/vendor"))
import pefile


def describe_file(path):
    with path.open("rb") as source:
        return {"bytes": path.stat().st_size,
                "sha256": hashlib.file_digest(source, "sha256").hexdigest()}


def write_json(name, value):
    path = ROOT / name
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(value, indent=2, ensure_ascii=False) + "\n")


def list_members(image, directory):
    listing = subprocess.check_output([SEVENZIP, "l", "-slt", image], text=True)
    _, separator, members = listing.partition("\n----------\n")
    if not separator:
        raise ValueError("7-Zip did not return a FAT member listing")
    paths = {}
    for record in members.split("\n\n"):
        fields = dict(line.split(" = ", 1) for line in record.splitlines() if " = " in line)
        image_path = PurePosixPath(fields.get("Path", ""))
        if directory not in image_path.parents or fields.get("Folder") != "-":
            continue
        relative = image_path.relative_to(directory)
        if any(part == ".DS_Store" or part.startswith("._") for part in relative.parts):
            continue
        key = str(relative).casefold()
        if key in paths or ".." in relative.parts:
            raise ValueError(f"Ambiguous FAT member: {image_path}")
        paths[key] = (relative, int(fields["Size"]))
    return sorted(paths.values())


def read_member(image, name, size, keep_bytes):
    digest = hashlib.sha256()
    contents = bytearray()
    actual_size = 0
    with subprocess.Popen([SEVENZIP, "x", "-so", "-spd", image, str(name)],
                          stdout=subprocess.PIPE) as process:
        for block in iter(lambda: process.stdout.read(1024 * 1024), b""):
            digest.update(block)
            actual_size += len(block)
            if keep_bytes:
                contents.extend(block)
        if process.wait() or actual_size != size:
            raise ValueError(f"Unexpected byte count for {name}: {actual_size} of {size}")
    return digest.hexdigest(), bytes(contents)


def decode(name):
    return name.decode("ascii", "backslashreplace") if name else None


def imports(pe, attribute):
    return [
        {"dll": decode(entry.dll),
         "symbols": [decode(item.name) if item.name else f"#{item.ordinal}" for item in entry.imports]}
        for entry in getattr(pe, attribute, ())
    ]


def tls_details(pe):
    tls = getattr(pe, "DIRECTORY_ENTRY_TLS", None)
    if tls is None:
        return None
    fields = tls.struct
    callbacks = []
    terminated = None
    if fields.AddressOfCallBacks:
        rva = fields.AddressOfCallBacks - pe.OPTIONAL_HEADER.ImageBase
        pointer_size = 4 if pe.PE_TYPE == pefile.OPTIONAL_HEADER_MAGIC_PE else 8
        terminated = False
        for index in range(256):
            if rva < 0:
                break
            try:
                data = pe.get_data(rva + pointer_size * index, pointer_size)
            except pefile.PEFormatError:
                break
            if len(data) != pointer_size:
                break
            va = int.from_bytes(data, "little")
            if not va:
                terminated = True
                break
            callbacks.append(va)
    return {"template_start_va": fields.StartAddressOfRawData,
            "template_end_va": fields.EndAddressOfRawData,
            "index_va": fields.AddressOfIndex,
            "callback_table_va": fields.AddressOfCallBacks,
            "callback_vas": callbacks, "callback_table_terminated": terminated}


def audit_pe(data):
    pe = pefile.PE(data=data, fast_load=True)
    directories = ["EXPORT", "IMPORT", "RESOURCE", "EXCEPTION",
                   "BASERELOC", "TLS", "LOAD_CONFIG", "DELAY_IMPORT"]
    pe.parse_data_directories(directories=[
        pefile.DIRECTORY_ENTRY[f"IMAGE_DIRECTORY_ENTRY_{entry}"] for entry in directories
    ])
    normal = imports(pe, "DIRECTORY_ENTRY_IMPORT")
    delayed = imports(pe, "DIRECTORY_ENTRY_DELAY_IMPORT")
    exports = getattr(pe, "DIRECTORY_ENTRY_EXPORT", None)
    relocations = getattr(pe, "DIRECTORY_ENTRY_BASERELOC", ())
    symbols = {name for entry in normal + delayed for name in entry["symbols"]}
    dynamic_apis = {"GetProcAddress", "GetModuleHandleA", "GetModuleHandleW", "LdrLoadDll",
                    "LoadLibraryA", "LoadLibraryW", "LoadLibraryExA", "LoadLibraryExW", "FreeLibrary"}
    exception_apis = {"RaiseException", "UnhandledExceptionFilter", "SetUnhandledExceptionFilter",
                      "AddVectoredExceptionHandler", "RtlUnwind", "RtlUnwindEx",
                      "_except_handler3", "_except_handler4_common", "_CxxThrowException"}
    return {
        "machine": pe.FILE_HEADER.Machine,
        "characteristics": pe.FILE_HEADER.Characteristics,
        "optional_header_magic": pe.OPTIONAL_HEADER.Magic,
        "image_base": pe.OPTIONAL_HEADER.ImageBase,
        "entry_rva": pe.OPTIONAL_HEADER.AddressOfEntryPoint,
        "size_of_image": pe.OPTIONAL_HEADER.SizeOfImage,
        "sections": [
            {"name": decode(section.Name.rstrip(b"\0")),
             "rva": section.VirtualAddress, "virtual_bytes": section.Misc_VirtualSize,
             "file_offset": section.PointerToRawData, "file_bytes": section.SizeOfRawData,
             "characteristics": section.Characteristics}
            for section in pe.sections
        ],
        "directories": {entry.name: {"address": entry.VirtualAddress, "size": entry.Size}
                        for entry in pe.OPTIONAL_HEADER.DATA_DIRECTORY},
        "imports": normal, "delay_imports": delayed,
        "exports": [
            {"name": decode(symbol.name), "ordinal": symbol.ordinal, "rva": symbol.address,
             "forwarder": decode(symbol.forwarder)}
            for symbol in exports.symbols
        ] if exports else [],
        "relocations": {"blocks": len(relocations),
                        "entries_by_type": dict(Counter(item.type for block in relocations
                                                        for item in block.entries))},
        "tls": tls_details(pe),
        "dynamic_loader_imports": sorted(symbols & dynamic_apis),
        "exception_related_imports": sorted(symbols & exception_apis),
        "parser_warnings": pe.get_warnings(),
    }


def write_dependencies(modules, entry, entry_sha256):
    local_dlls = {}
    observations = ROOT / "reports/observed-modules-offline.json"
    observed = set()
    if observations.is_file():
        capture = json.loads(observations.read_text())
        if capture["process"] == entry:
            observed = {name.casefold() for name in capture["modules"]}
    captured = {}
    trace = ROOT / "reports/runtime-modules.json"
    if trace.is_file():
        loads = json.loads(trace.read_text())
        if loads and loads[0]["sha256"] == entry_sha256:
            for load in loads:
                if load["loaded_path"] and load["sha256"]:
                    name = load["loaded_path"].rsplit("\\", 1)[-1].casefold()
                    captured.setdefault(name, set()).add((load["loaded_path"], load["sha256"]))
    for module in modules:
        name = PurePosixPath(module).name.casefold()
        if name.endswith(".dll"):
            local_dlls.setdefault(name, []).append(module)
    with (ROOT / "reports/dependency-matrix.csv").open("w", newline="") as file:
        writer = csv.writer(file)
        writer.writerow(["importing_file", "source", "dll", "symbol_count", "image_candidates",
                         "runtime_status", "runtime_loaded_path", "runtime_sha256"])
        for path, report in modules.items():
            for source, field in (("static", "imports"), ("delay", "delay_imports")):
                for dependency in report.get(field, []):
                    dll = dependency["dll"].casefold()
                    status = "name_seen_in_offline_tasklist" if path == entry and dll in observed else "not_observed"
                    runtime_path = runtime_hash = ""
                    candidates = captured.get(dll, ()) if path == entry else ()
                    if len(candidates) == 1:
                        status = "matching_loaded_basename"
                        runtime_path, runtime_hash = next(iter(candidates))
                    elif candidates:
                        status = "multiple_loaded_basename_matches"
                    writer.writerow([path, source, dependency["dll"], len(dependency["symbols"]),
                                     " | ".join(local_dlls.get(dll, [])),
                                     status, runtime_path, runtime_hash])


def lock_reference(reference):
    site = (ROOT / reference["site_tree"]).resolve(strict=True)
    bridge = "vendor/v86/glbridge"
    graphics = json.loads((site / bridge / "manifest.json").read_text())
    assets = [reference["windows_disk"], "libv86.js", "cpu-worker.js", "v86.wasm", "v86-bochs-vga.js",
              "v86-ne2k.js", "v86-sb16.js", "bios/seabios.bin", "bios/vgabios.bin",
              "glbridge/d3d8proxy/d3d8.dll", "glbridge/v86gl_driver/v86gl.sys",
              f"{bridge}/manifest.json", *(f"{bridge}/{name}" for name in graphics["files"])]
    commit = subprocess.check_output(["git", "-C", site, "rev-parse", "HEAD"], text=True).strip()
    write_json("reports/reference-files.json", {
        "config": reference,
        "site_commit": commit,
        "graphics_bundle_revision": graphics["revision"],
        "files": {name: describe_file(site / name) for name in assets},
    })


def main():
    profile = json.loads(PROFILE_PATH.read_text())
    image = (ROOT / profile["source_image"]).resolve(strict=True)
    image_info = describe_file(image)
    if image_info["sha256"] != profile["image_sha256"]:
        raise ValueError("Image SHA-256 differs from the fixed profile")
    directory = PurePosixPath(profile["client_dir"])
    members = list_members(image, directory)
    files = {}
    modules = {}
    for path, size in members:
        executable = path.suffix.lower() in {".dll", ".exe", ".acm"}
        sha256, contents = read_member(image, directory / path, size, executable)
        files[str(path)] = {"bytes": size, "sha256": sha256}
        if executable:
            try:
                modules[str(path)] = audit_pe(contents)
            except pefile.PEFormatError as error:
                modules[str(path)] = {"parse_error": str(error)}

    entry = profile["entry"]
    if files.get(entry, {}).get("sha256") != profile["entry_sha256"]:
        raise ValueError("Primary executable SHA-256 differs from the fixed profile")
    if "parse_error" in modules[entry]:
        raise ValueError(modules[entry]["parse_error"])
    wz = {path: record for path, record in files.items() if Path(path).suffix.lower() == ".wz"}
    write_json("reports/client-files.json", {"client_dir": str(directory), "files": files})
    write_json("reports/pe-audit.json", {"entry": entry, "entry_sha256": profile["entry_sha256"],
                                       "parser_version": pefile.__version__, "modules": modules})
    write_dependencies(modules, entry, profile["entry_sha256"])
    lock_reference(profile["reference"])
    write_json("inputs.lock.json", {
        "schema_version": 1,
        "profile_id": profile["id"],
        "state": "local_input_locked",
        "baseline_manifest": "tests/baseline/baseline-manifest.json",
        "source": {"path": profile["source_image"], **image_info, "filesystem": "FAT32",
                   "client_dir": str(directory), "entry": {"path": entry, **files[entry]}},
        "files_manifest": {"path": "reports/client-files.json",
                           **describe_file(ROOT / "reports/client-files.json")},
        "reference_manifest": {"path": "reports/reference-files.json",
                               **describe_file(ROOT / "reports/reference-files.json")},
        "wz_summary": {"count": len(wz), "bytes": sum(record["bytes"] for record in wz.values())},
        "server": profile["cosmic"],
        "toolchain": {"python": sys.version.split()[0], "pefile": pefile.__version__,
                      "7zz": describe_file(SEVENZIP)},
    })
    print(f"Verified {len(files)} client files ({len(wz)} WZ), audited {len(modules)} PE candidates")


if __name__ == "__main__":
    main()
