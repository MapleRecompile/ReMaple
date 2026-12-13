#!/usr/bin/env python3
"""Import the locked binary into a fresh, pinned Ghidra headless project."""

import argparse
import os
import subprocess

from common import (GHIDRA_ARCHIVE, GHIDRA_NAME, GHIDRA_SHA, OUT, ROOT, VENDOR, WORKSPACE,
                    file_sha, locked_image, run)
from scope import load_scope


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--reexport", action="store_true", help="reuse the completed local database")
    args = parser.parse_args()
    ghidra = VENDOR / GHIDRA_NAME
    if not ghidra.is_dir():
        archive = VENDOR / GHIDRA_ARCHIVE
        if file_sha(archive) != GHIDRA_SHA:
            raise ValueError("Ghidra archive SHA-256 mismatch")
        run("unzip", "-q", archive, "-d", VENDOR)
    java = os.environ.get("S2_JAVA_HOME", "/opt/homebrew/opt/openjdk@21/libexec/openjdk.jdk/Contents/Home")
    state = OUT / "ghidra-home"
    state.mkdir(parents=True, exist_ok=True)
    project = OUT / "ghidra-project"
    project.mkdir(exist_ok=True)
    exe, _ = locked_image()
    scripts = ROOT / "tools/s2/ghidra"
    log = OUT / "ghidra.log"
    bodies, scope = load_scope(exe)
    seeds = OUT / "ghidra-seeds.tsv"
    lines = [f"entry\t{body.start:x}" for body in bodies]
    lines.extend(f"switch\t{scope['switch_pc']:x}\t{target:x}" for target in scope["table_targets"])
    seeds.write_text("\n".join(lines) + "\n")
    options = ["-process", exe.name, "-noanalysis"] if args.reexport else [
        "-import", exe, "-overwrite", "-analysisTimeoutPerFile", "1200", "-preScript", "S2Policy.java"]
    env = dict(os.environ, JAVA_HOME=java, PATH=f"{java}/bin:{os.environ['PATH']}",
               JAVA_TOOL_OPTIONS=f"-Duser.home={state}", XDG_CONFIG_HOME=str(state), GHIDRA_HEADLESS_MAXMEM="5G")
    with log.open("w") as trace:
        run(ghidra / "support/analyzeHeadless", project, "v083-s2", "-max-cpu", "4",
            "-scriptPath", scripts, *options, "-postScript", "S2ClosureSeeds.java", seeds,
            "-postScript", "S2Export.java", WORKSPACE,
            env=env, stdout=trace, stderr=subprocess.STDOUT)
    stdout = log.read_text()
    if ("S2_EXPORT_COMPLETE" not in stdout or "S2_CLOSURE_SEEDS_APPLIED" not in stdout or
            "REPORT: Analysis timed out" in stdout or
            "SCRIPT ERROR" in stdout or "ERROR REPORT SCRIPT" in stdout):
        raise SystemExit(f"Ghidra did not produce a complete export. Inspect {log}")
    print("Ghidra metadata exported to analysis/")


if __name__ == "__main__":
    main()
