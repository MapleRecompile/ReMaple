#!/usr/bin/env python3
"""Write S3 evidence from Native execution and pinned-runtime tests."""

import argparse
from collections import Counter
import csv
import json
from pathlib import Path
import re
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "s2"))
from common import PROFILE, REPORTS, ROOT, file_sha, read, write

OUT = ROOT / "tools/bin/s3"


def parse_run(suffix):
    path = OUT / f"startup{suffix}.log"
    rows = path.read_text(errors="replace").splitlines()
    generation = read(OUT / f"generation{suffix}.json")
    aliases = {}
    for line in rows:
        if line.startswith("S3_IMPORT "):
            _, name, _ = line.split(" ", 2)
            aliases.setdefault(name.casefold(), name)
    calls = Counter(line.split(" ", 2)[1].casefold() for line in rows if line.startswith("S3_IMPORT "))
    received = [int(line.rsplit(" ", 1)[1], 16) for line in rows
                if line.lower().startswith("s3_import ws2_32.dll!recv ")]
    stop = next((line for line in rows if line.startswith(("S3_STOP ", "S3_HOST_FAULT ", "S3_LOAD_FAILED "))), None)
    counts = [line for line in rows if line.startswith("S3_COUNTER ")]
    milestones = [line.removeprefix("S3_MILESTONE ") for line in rows if line.startswith("S3_MILESTONE ")]
    confirmed = {line.split()[1].casefold() for line in rows if line.startswith("S3_DLL_ATTACHED ")}
    scopes = {"": "crt_diagnostic", "-dll": "boot_with_mapped_dlls",
              "-dll-resources": "boot_through_resource_entry"}
    history_path = OUT / f"history{suffix}.jsonl"
    digest = file_sha(path)
    process_exit = None
    if history_path.is_file():
        for line in reversed(history_path.read_text().splitlines()):
            result = json.loads(line)
            if result["trace_sha256"] == digest:
                process_exit = result["process_exit"]
                break
    return {
        "scope": scopes[suffix],
        "image_sha256": generation["binary_sha256"],
        "recomp_kit": generation["recomp_kit"],
        "native_entries": generation["native_entries"],
        "mapped_dll_profile": generation["dll_profile"],
        "dll_attach_confirmed": sorted(confirmed),
        "dll_entry_attempts": [line.removeprefix("S3_DLL_ENTRY ") for line in rows if line.startswith("S3_DLL_ENTRY ")],
        "milestones": milestones,
        "login_endpoint_attempts": [line.removeprefix("S3_CONNECT ") for line in rows if line.startswith("S3_CONNECT ")],
        "login_tcp_established": sum(line == "S3_CONNECT_ESTABLISHED" for line in rows),
        "login_bytes_received": sum(count for count in received if count < 0x80000000),
        "raised_exceptions": [line.split()[1:3] for line in rows if line.startswith("S3_EXCEPTION ")],
        "legacy_cxx_handler_calls": rows.count("S3_LEGACY_CXX_FRAME_HANDLER"),
        "xp_mapped_views": [line.removeprefix("S3_XP_IMAGE ") for line in rows if line.startswith("S3_XP_IMAGE ")],
        "resource_reads": [line.removeprefix("S3_WZ_READ ") for line in rows if line.startswith("S3_WZ_READ ")],
        "stop": stop,
        "fault_context": [line for line in rows if line.startswith(("S3_REG ", "S3_STACK "))],
        "counts": counts[-1] if counts else None,
        "log_sha256": digest,
        "process_exit": process_exit,
        "completed_imports": {aliases[key]: value for key, value in sorted(calls.items())},
        "generated_sha256": generation["generated_files"],
    }


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--require-acceptance", action="store_true")
    args = parser.parse_args()
    evidence = {}
    profiles = [("-dll-resources", "resource_profile")]
    if not args.require_acceptance:
        profiles.extend((("", "exe_crt"), ("-dll", "static_dlls")))
    for suffix, name in profiles:
        if ((OUT / f"startup{suffix}.log").exists() and (OUT / f"generation{suffix}.json").exists() and
                "dll_profile" in read(OUT / f"generation{suffix}.json")):
            evidence[name] = parse_run(suffix)
    if not evidence:
        raise ValueError("Run a Native startup probe before publishing evidence")

    test_log = (OUT / "runtime-tests.log").read_text()
    expected_suites = {"loader_module_tests", "startup_tests", "message_tests", "scheduler_tests",
                       "lock_tests", "seh_tests", "msvc_eh_tests", "guest_memory_tests"}
    suites = dict(re.findall(r"^Suite ([a-z_]+)\n(.*?)(?=^Suite |\Z)", test_log, re.M | re.S))
    suites_passed = set(suites) == expected_suites and all(
        re.search(r"(?m)^.+: \d+ checks, 0 failures$", output)
        if name != "guest_memory_tests" else re.search(r"(?m)^guest memory guards passed \(\d+ MiB\)$", output)
        for name, output in suites.items())
    resource = evidence.get("resource_profile", {})
    phases = resource.get("milestones", [])
    reached_entry = phases == ["pe_entry 00a63ff3", "winmain 009f19f2",
                               "resource_init_enter 009f7159 next=009f715e"]
    startup_dlls = {"ijl15.dll", "mss32.dll", "nmcogame.dll", "nmconew.dll", "pcom.dll"}
    endpoint = read(PROFILE / "profile.json")["cosmic"]["login_endpoint"]
    login_verified = (resource.get("login_endpoint_attempts") == [f'{endpoint["host"]}:{endpoint["port"]}']
                      and resource.get("login_tcp_established") == 1 and resource.get("login_bytes_received") == 16)
    native_acceptance = (
        reached_entry and startup_dlls.issubset(resource.get("dll_attach_confirmed", ()))
        and login_verified and resource.get("stop") is None and resource.get("process_exit") == 0
        and re.fullmatch(r"S3_COUNTER instructions=[1-9][0-9]* fallback=0", resource.get("counts") or "") is not None
    )
    status = "pass" if native_acceptance and suites_passed else "in_progress"
    report = {
        "status": status, "native_resource_entry_passed": native_acceptance,
        "acceptance_boundary": {"module": "MapleStory.exe", "guest_entry": "009f7159",
                                "wz_reference": "Base.wz", "wz_reference_site": "009f732a"},
        "runtime_fixture_suites_passed": suites_passed, "runtime_fixture_suites": sorted(suites),
        "tests_log_sha256": file_sha(OUT / "runtime-tests.log"),
        "xp_nls_fixtures": {
            "code_pages": read(ROOT / "tests/corpus/abi/s3-xp-nls.json")["capture_sha256"],
            "short_output_buffer": read(ROOT / "tests/corpus/abi/s3-xp-short-nls.json")["capture_sha256"],
        },
        "runs": {name: {k: v for k, v in run.items() if k != "completed_imports"} for name, run in evidence.items()},
    }
    write(REPORTS / "s3-startup-milestones.json", report)
    write(REPORTS / "api-coverage.json", {
        "scope": "Calls that completed in the recompiled Native boot probes",
        "status": status, "boot_paths": {name: {"completed_imports": run["completed_imports"], "stop": run["stop"]}
                                         for name, run in evidence.items()},
    })
    observed = read(REPORTS / "runtime-modules.json")
    mapped = {k.casefold(): v for r in evidence.values() for k, v in r["mapped_dll_profile"].items()}
    attached = {name for r in evidence.values() for name in r["dll_attach_confirmed"]}
    adapters = {name.split("!", 1)[0].casefold() for name in resource.get("completed_imports", {})}
    xp_views = {line.split()[0].casefold() for line in resource.get("xp_mapped_views", [])}
    with (REPORTS / "module-exit-matrix.csv").open("w", newline="") as out:
        writer = csv.writer(out, lineterminator="\n")
        writer.writerow(["reference_path", "sha256", "native_disposition", "verified_milestone", "remaining_work"])
        for path, digest in sorted({(item["loaded_path"], item["sha256"]) for item in observed},
                                   key=lambda item: (item[0], item[1] or "")):
            name = path.rsplit("\\", 1)[-1].casefold()
            if name == "maplestory.exe":
                phase = next((step for step in reversed(resource.get("milestones", []))), "PE mapped")
                pending = "" if native_acceptance else "Verify the remaining startup chain through resource initialization"
                details = ("static_recompilation", phase, pending)
            elif name in mapped and digest == mapped[name]["sha256"]:
                if name in attached:
                    details = ("relocated_aot", "Real DllMain attach returned", "Validate remaining live exports")
                else:
                    details = ("relocated_aot", "Mapped and IAT-bound", "Finish DllMain/exports along live startup")
            elif name in xp_views:
                details = ("verified_pe_view_and_adapters", "Native startup read the XP image's export table",
                           "Validate additional exports when used")
            elif name in adapters:
                details = ("win32_adapters", "Native startup completed calls through the adapter",
                           "Validate remaining APIs when used")
            else:
                details = ("xp_reference_only", "", "Provide or verify a Native shim or translated module if reached")
            writer.writerow([path, digest, *details])
    print(f"S3 evidence status: {status}")
    if args.require_acceptance and status != "pass":
        raise SystemExit("Strict Native resource initialization is still open")


if __name__ == "__main__":
    main()
