#!/usr/bin/env python3
"""Run the pinned runtime's standalone PE, ABI, scheduler, and memory suites."""

from pathlib import Path
import os
import subprocess

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / "tools/bin/s3"
BUILD = OUT / "runtime-tests"
WORK = OUT / "tests-work"
SUITES = ("loader_module", "startup", "message", "scheduler", "lock", "seh", "msvc_eh", "guest_memory")


def main():
    (WORK / "build").mkdir(parents=True, exist_ok=True)
    env = dict(os.environ, PYTHONPATH=str(ROOT / "tools/vendor"), PYTHONDONTWRITEBYTECODE="1")
    targets = [f"{name}_tests" for name in SUITES]
    with (OUT / "test-build.log").open("wb") as log:
        subprocess.run(["cmake", "-S", ROOT / "runtime", "-B", BUILD, "-G", "Ninja",
                        "-DCMAKE_BUILD_TYPE=Release"], check=True, stdout=log, stderr=subprocess.STDOUT, env=env)
        subprocess.run(["cmake", "--build", BUILD, "-j", "6", "--target", *targets], check=True,
                       stdout=log, stderr=subprocess.STDOUT, env=env)
    with (OUT / "runtime-tests.log").open("w") as log:
        for name in targets:
            result = subprocess.run([BUILD / "bin" / name], cwd=WORK, stdout=subprocess.PIPE,
                                    stderr=subprocess.STDOUT, text=True, timeout=60)
            log.write(f"Suite {name}\n{result.stdout}")
            log.flush()
            result.check_returncode()
    print(f"{len(targets)} runtime suites passed")


if __name__ == "__main__":
    main()
