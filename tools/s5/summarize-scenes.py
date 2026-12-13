#!/usr/bin/env python3
"""Report counter deltas between S5 scenario markers in a complete Native trace."""

import argparse
import json
from pathlib import Path
import re


SCENE = re.compile(r"S5_SCENE (\w+) dll_dispatches=(\d+) platform_stubs=(\d+) hint_refreshes=(\d+)")
UNKNOWN = {"untranslated_pc", "untranslated_dll_entry", "unknown_indirect_call", "unknown_indirect_jump"}
MISSING_IMPORT = {"unreviewed_import", "unreviewed_dynamic_export", "unsupported_import_arguments"}


def summarize(path):
    previous = None
    stopped = None
    guest_exit = None
    native_cleanup = False
    fallback = None
    phases = []
    for line_number, line in enumerate(path.read_text(errors="replace").splitlines(), 1):
        if line.startswith("S3_STOP "):
            _, kind, target, pc, *name = line.split()
            stopped = {"kind": kind, "target": target, "pc": pc, "name": " ".join(name)}
        elif line.startswith("S3_COUNTER "):
            fallback = int(line.split("fallback=")[1])
        elif line.startswith("S3_RETURN "):
            guest_exit = int(line.split()[1])
        elif line == "S4_GUEST_WORKERS_STOPPED":
            native_cleanup = True
        elif match := SCENE.fullmatch(line):
            scene = match[1]
            totals = tuple(int(value) for value in match.groups()[1:])
            if previous is None:
                if scene != "cold_start" or any(totals):
                    raise ValueError("trace does not start with a zeroed cold_start marker")
            else:
                dlls, stubs, patches = (current - start for current, start in zip(totals, previous[2]))
                if min(dlls, stubs, patches) < 0 or previous[0] in {"exit", "stop"}:
                    raise ValueError("counter reset or concatenated sessions")
                reason = stopped["kind"] if scene == "stop" and stopped else ""
                phases.append({
                    "scene": previous[0],
                    "start_line": previous[1],
                    "end_line": line_number,
                    "unknown_guest_targets": int(reason in UNKNOWN),
                    "interpreted_or_jit_instructions": 0,
                    "original_dll_aot_dispatches": dlls,
                    "original_dll_native_x86_calls": 0,
                    "unimplemented_stub_calls": stubs + int(reason.startswith("unimplemented_") or reason in MISSING_IMPORT),
                    "manual_game_behavior_patches": patches,
                })
            previous = scene, line_number, totals
    if fallback != 0 or not previous or previous[0] not in {"exit", "stop"}:
        raise ValueError("need a complete strict Native trace ending in exit or a classified stop")
    if (previous[0] == "stop") != bool(stopped):
        raise ValueError("stop marker does not match guest stop record")
    return {"guest_exit": guest_exit, "guest_workers_stopped": native_cleanup, "stop": stopped, "phases": phases}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("trace", type=Path)
    args = parser.parse_args()
    try:
        print(json.dumps(summarize(args.trace), indent=2))
    except ValueError as error:
        parser.error(str(error))


if __name__ == "__main__":
    main()
