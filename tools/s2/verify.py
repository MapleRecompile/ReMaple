#!/usr/bin/env python3
"""Regenerate twice and compare Native and WebAssembly, -O0 and -O2, to x86."""

from collections import Counter
from pathlib import Path
import json
from tempfile import TemporaryDirectory

from common import GENERATED, KIT, OUT, REPORTS, compilers, file_sha, locked_image, read, run, sha, write
from generate import emit, hashes, support_report
from x86_oracle import prepare
from scope import load_scope, unsupported_fixture


def build(sources):
    cxx, emxx, env = compilers()
    names = (cxx, emxx)
    versions = [run(name, "--version", env=env, capture_output=True, text=True).stdout.splitlines()[0]
                for name in names]
    source_dir = Path(__file__).resolve().parent
    inputs = [GENERATED / f for f in sources if f.endswith(".cpp")] + [source_dir / "verify.cpp"]
    common = ["-std=c++20", f"-I{KIT / 'runtime'}", f"-I{source_dir}", f"-I{GENERATED}", f"-I{OUT}",
              "-Wall", "-Wno-unused-label", *inputs]
    outputs = {}
    for opt in ("0", "2"):
        native = OUT / f"native-O{opt}"
        wasm = OUT / f"wasm-O{opt}.js"
        run(cxx, *common, f"-O{opt}", "-g", "-o", native)
        run(emxx, *common, f"-O{opt}", "-sENVIRONMENT=node", "-sINITIAL_MEMORY=33554432",
            "-sEXIT_RUNTIME=1", "-o", wasm, env=env)
        for target, command in ((f"native-O{opt}", [native]), (f"wasm-O{opt}", ["node", wasm])):
            result = OUT / f"{target}.txt"
            with result.open("wb") as file:
                run(*command, stdout=file)
            outputs[target] = result
    return dict(zip(("native", "wasm"), versions)), outputs


def check(result, oracle, info, fixture):
    expected = oracle["results"]
    lines = result.read_text().splitlines()
    if len(lines) != len(expected) + 1 or lines[-1] != "S2_DONE":
        raise ValueError(f"Unexpected number of result lines in {result}")
    start = info["switch_entry"]
    codes = {
        "unknown-pc": ("unknown_pc", start + 1, start + 1),
        "unknown-indirect": ("unknown_indirect_target", info["switch_pc"], 0x31400),
        "changed-code": ("code_version_mismatch", info["table_targets"][0], info["table_targets"][0]),
        "wrong-hash": ("module_identity_mismatch", start, start),
        "wrong-relocation": ("module_identity_mismatch", start, start),
        "wrong-patches": ("module_identity_mismatch", start, start),
        "unsupported": ("unsupported_instruction", fixture[1].start, fixture[1].start),
    }
    failures = []
    for index, (kind, line, wanted) in enumerate(zip(oracle["cases"], lines, expected)):
        if wanted is not None:
            if line != wanted:
                raise ValueError(f"{result.name} {kind} case {index} differs\n{line}\n{wanted}")
            continue
        failure = json.loads(line)
        if (failure["failure"], failure["guest_pc"], failure["target"]) != codes[kind]:
            raise ValueError(f"Incorrect failure site for {kind}: {line}")
        exe_hash = file_sha(fixture[0]) if kind == "unsupported" else info["sha256"]
        code_version = sha(fixture[1].code) if kind == "unsupported" else info["code_version"]
        if (failure["case"] != index or failure["sha256"] != exe_hash or
                failure["code_version"] != code_version or len(failure["registers"]) != 8 or
                len(bytes.fromhex(failure["stack"])) != 32):
            raise ValueError(f"Incomplete failure context for {kind}: {line}")
        failures.append({"scenario": kind, **failure})
    return failures


def main():
    exe, source_hash = locked_image()
    bodies, info = load_scope(exe)
    fixture = unsupported_fixture()
    prepare(bodies, info, fixture[1])
    with TemporaryDirectory(prefix="clean-", dir=OUT) as temp:
        first, second = (Path(temp) / str(i) for i in (1, 2))
        emit(first, exe, bodies, info, fixture)
        emit(second, exe, bodies, info, fixture)
        file_hashes = hashes(first)
        if hashes(second) != file_hashes:
            raise ValueError("Two clean generations differ")
        GENERATED.mkdir(exist_ok=True)
        for name in file_hashes:
            (GENERATED / name).write_bytes((first / name).read_bytes())

    support_report(bodies)
    revisions, outputs = build(file_hashes)
    oracle = read(OUT / "oracle.json")
    known = sum(line is not None for line in oracle["results"])
    failures = {key: check(output, oracle, info, fixture) for key, output in outputs.items()}
    if len({file_sha(output) for output in outputs.values()}) != 1:
        raise ValueError("Native/Wasm and optimization regression outputs differ")
    manifest = {"status": "pass", "source_exe_sha256": source_hash, "clean_generations": 2,
                "identical_generated_files": file_hashes, "toolchain": revisions, "fallback_count": 0,
                "translation": read(GENERATED / "translation.json"),
                "dispatch": {"entries": len(read(GENERATED / "dispatch.json")),
                             "interior_entries": len(info["table_targets"]), "code_guard": "per_guest_instruction"},
                "x86_reference": oracle["coverage"],
                "results": {key: {"passed": known, "negative_passed": len(failures[key]),
                                  "output_sha256": file_sha(outputs[key])} for key in outputs},
                "case_counts": dict(Counter(oracle["cases"])), "failure_examples": failures["native-O2"]}
    write(REPORTS / "generation-manifest.json", manifest)
    print(f"S2 generation reproducible, Native/Wasm -O0/-O2 each passed {known} + {len(failures['native-O2'])} cases")


if __name__ == "__main__":
    main()
