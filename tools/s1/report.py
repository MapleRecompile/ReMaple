#!/usr/bin/env python3
"""Summarize all S1 comparisons and enforce the selected prototype's gates."""

from collections import Counter
import json

from run import CANDIDATES, OUT, ROOT, report, save, sha


def read(path):
    return json.loads(path.read_text())


def abi_target(path, expected):
    rows = path.read_text().splitlines()
    if rows[-2:] != ["S1_RESUMED,2", "S1_DONE"] or len(rows) != len(expected) + 2:
        raise ValueError(f"Incomplete ABI result: {path}")
    return {"passed": sum(actual == goal for actual, goal in zip(rows, expected)),
            "mismatches": [index for index, (actual, goal) in enumerate(zip(rows, expected)) if actual != goal],
            "completed_waits": 2}


def main():
    report()
    integer = read(ROOT / "reports/s1-slice-differential.json")
    extended = read(OUT / "abi-oracle.json")
    failures = read(OUT / "abi-translator.json")
    browser = read(OUT / "browser-full.json")
    expected = extended.pop("oracle")
    cases = extended.pop("cases")
    candidates = {}
    for key in CANDIDATES:
        native = OUT / f"{key}-abi-native.csv"
        wasm = OUT / f"{key}-abi-browser.csv"
        candidates[key] = {
            "translation_failures": failures[key],
            "native": abi_target(native, expected),
            "browser_wasm": abi_target(wasm, expected),
            "worker": browser[f"{key}-abi"]["worker"],
            "park_tokens": browser[f"{key}-abi"]["parks"],
            "native_browser_output_identical": native.read_bytes() == wasm.read_bytes(),
            "generated_c_sha256": sha((OUT / f"{key}-abi.c").read_bytes()),
            "wasm_sha256": sha((OUT / f"{key}-abi.wasm").read_bytes()),
        }

    metal = read(OUT / "metal.json")
    webgpu = browser["webgpu"]
    fixture = read(ROOT / "tests/corpus/abi/render.json")
    width, height = fixture["output_width"], fixture["output_height"]
    source = [fixture["rgba8"][i:i + 4] for i in range(0, len(fixture["rgba8"]), 4)]
    pixels = [component for y in range(height) for x in range(width)
              for component in source[(y // 2) * fixture["source_width"] + x // 2]]
    pixel_pass = all(target.get("width") == width and target.get("height") == height and
                     target.get("rgba8") == pixels for target in (metal, webgpu))
    network = browser["network"]
    if "browser" in network:
        wire, gateway = network["browser"], network["gateway"]
        network["pass"] = (wire.get("header") == {"bytes": 16, "version": 83} and wire.get("close_code") == 1000
                           and wire.get("clean_close") and gateway["connected"] and gateway["closed"]
                           and gateway["bytes_received"] == 16 and gateway["bytes_sent"] == 0)
    else:
        network["s7_pending"] = True

    counts = dict(Counter(cases))
    traces = {kind: [row.rsplit(",", 1)[-1] for case, row in zip(cases, expected) if case == kind]
              for kind in ("resource", "release")}
    selected = candidates["kit"]
    selected_integer = integer["candidates"]["kit"]
    passed = (all(selected_integer[t]["pass"] and not selected[t]["mismatches"] for t in ("native", "browser_wasm"))
              and selected_integer["native_browser_output_identical"] and selected["native_browser_output_identical"]
              and not selected["translation_failures"] and selected["worker"] and selected["park_tokens"] == [1, 2]
              and pixel_pass and network.get("pass", network.get("s7_pending", False)))
    save(ROOT / "reports/s1-validation.json", {
        "pass": passed, "selected": "recomp-kit", "integer_report": "s1-slice-differential.json",
        "extended": {**extended, "case_counts": counts, "oracle_call_traces": traces,
                     "trace_key": {"1": "GetFileAttributesA", "2": "CallWindowProcA", "3": "InterlockedDecrement",
                                   "4": "GetProcAddress", "5": "FreeLibrary", "6": "callback returned",
                                   "7": "resolved guest export entered"},
                     "candidates": candidates},
        "render": {"pass": pixel_pass, "metal": metal, "webgpu": webgpu,
                   "expected_rgba8_sha256": sha(bytes(pixels))},
        "network": network,
    })
    for key, result in candidates.items():
        print(f"{key} extended: Native {result['native']['passed']}/{len(cases)}, "
              f"Chrome Wasm {result['browser_wasm']['passed']}/{len(cases)}, parks {result['park_tokens']}")
    print(f"Metal/WebGPU identical to fixture: {pixel_pass}; WSS: {network.get('pass', 'not requested')}")
    if not passed:
        raise SystemExit("S1 acceptance probe failed")


if __name__ == "__main__":
    main()
