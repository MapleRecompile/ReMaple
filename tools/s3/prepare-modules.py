#!/usr/bin/env python3
"""Extract and analyze the client-owned static DLLs from the S0 lock."""

import argparse
import os
from pathlib import Path
import subprocess
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "s2"))
from common import GHIDRA_NAME, PROFILE, REPORTS, ROOT, VENDOR, locked_image, read, run, sha, write

OUT = ROOT / "tools/bin/s3"
STATIC = {
    "ijl15.dll": 0x00EA0000,
    "mss32.dll": 0x00F00000,
    "nmcogame.dll": 0x00FA0000,
}
RESOURCE = {
    "PCOM.dll": 0x10000000,
    "ResMan.dll": 0x10040000,
    "NameSpace.dll": 0x10050000,
    "Shape2D.dll": 0x10080000,
    "Canvas.dll": 0x10100000,
    "ZLZ.dll": 0x10200000,
    "nmconew.dll": 0x10400000,
}
MEDIA = {
    "Gr2D_DX8.dll": 0x10800000,
    "Sound_DX8.dll": 0x10850000,
    "WzFlashRenderer.dll": 0x10900000,
}
SCRIPTS = ROOT / "tools/s2/ghidra"


def main():
    parser = argparse.ArgumentParser()
    group = parser.add_mutually_exclusive_group()
    group.add_argument("--resources", action="store_true")
    group.add_argument("--media", action="store_true")
    options = parser.parse_args()
    modules = {**STATIC, **RESOURCE} if options.resources or options.media else STATIC
    if options.media:
        modules.update(MEDIA)
    suffix = "-media" if options.media else "-resources" if options.resources else ""
    exe, _ = locked_image()
    profile = read(PROFILE / "profile.json")
    hashes = read(REPORTS / "client-files.json")["files"]
    audit = read(REPORTS / "pe-audit.json")["modules"]
    host_config = OUT / f"dll-profile{suffix}"
    host_config.mkdir(exist_ok=True)
    staged = OUT / "client"
    staged.mkdir(exist_ok=True)
    if not (staged / exe.name).exists():
        (staged / exe.name).write_bytes(exe.read_bytes())
    config = (ROOT / "runtime/v083/game.toml").read_text().replace(
        "../../tools/bin/s2/MapleStory.exe", "../client/MapleStory.exe")
    if options.resources or options.media:
        # S4's read-only WZ views use virtual address space above the DLLs.
        # The main heap, TEB, stacks and trampolines keep the S3 layout.
        guest_size = "0xc0000000" if options.media else "0x11000000"
        config = config.replace("guest_size = 0x10000000", f"guest_size = {guest_size}")
    (host_config / "globals.toml").write_text("[globals]\n")
    index = {}
    for name, base in modules.items():
        body = run(ROOT / "tools/bin/7zz", "x", "-so", "-spd", ROOT / profile["source_image"],
                   f'{profile["client_dir"]}/{name}', capture_output=True).stdout
        digest = sha(body)
        if digest != hashes[name]["sha256"]:
            raise ValueError(f"Unexpected DLL image for {name}")
        path = staged / name
        if not path.exists() or sha(path.read_bytes()) != digest:
            path.write_bytes(body)
        meta = audit[name]
        tls = meta["tls"]
        statically_imported = any(group["dll"].casefold() == name.casefold()
                                  for owner in (exe.name, *modules) for group in audit[owner]["imports"])
        # XP does not provision a TLS template for a dynamically loaded DLL.
        # Reject any executed static TLS access in such a DLL during translation.
        xp_dynamic_tls = bool(tls and not statically_imported and not tls["callback_vas"]
                              and tls["callback_table_terminated"])
        if (tls and not xp_dynamic_tls) or meta["delay_imports"]:
            raise ValueError(f"{name} needs an auxiliary loader feature not yet supported")
        size = (meta["size_of_image"] + 0xFFFF) & ~0xFFFF
        index[name] = {"base": base, "preferred_base": meta["image_base"], "size": size,
                       "entry": base + meta["entry_rva"], "exports": len(meta["exports"]), "sha256": digest,
                       "xp_dynamic_tls": xp_dynamic_tls}
        config += (f'\n[modules.aux.{path.stem}]\nname = "{name}"\npath = "../client/{name}"\n'
                   f'sha256 = "{digest}"\nbase = 0x{base:x}\nsize = 0x{size:x}\n')
    (host_config / "game.toml").write_text(config)
    write(OUT / f"dll-inputs{suffix}.json", index)

    java = os.environ.get("S2_JAVA_HOME", "/opt/homebrew/opt/openjdk@21/libexec/openjdk.jdk/Contents/Home")
    home = OUT / "ghidra-home"
    home.mkdir(exist_ok=True)
    env = dict(os.environ, JAVA_HOME=java, PATH=f"{java}/bin:{os.environ['PATH']}",
               JAVA_TOOL_OPTIONS=f"-Duser.home={home}", XDG_CONFIG_HOME=str(home), GHIDRA_HEADLESS_MAXMEM="4G")
    for name in modules:
        dest = OUT / "dll-analysis" / name
        if (dest / "options.json").exists():
            continue
        dest.mkdir(parents=True, exist_ok=True)
        log = dest / "ghidra.log"
        with log.open("w") as output:
            run(VENDOR / GHIDRA_NAME / "support/analyzeHeadless", dest, "dll", "-import", staged / name,
                "-overwrite", "-max-cpu", "2", "-analysisTimeoutPerFile", "300", "-scriptPath", SCRIPTS,
                "-preScript", "S2Policy.java", "-postScript", "S2Export.java", dest,
                stdout=output, stderr=subprocess.STDOUT, env=env)
        if "S2_EXPORT_COMPLETE" not in log.read_text():
            raise ValueError(f"Unfinished module analysis: {log}")
        print(f"Analyzed {name}", flush=True)


if __name__ == "__main__":
    main()
