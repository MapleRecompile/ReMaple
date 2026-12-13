#!/usr/bin/env python3
"""Verify sampled maps and summarize resources from an S6 stability replay."""

import argparse
import hashlib
import json
from pathlib import Path
import re


ROOT = Path(__file__).resolve().parents[2]
HEADER = b"P6\n800 600\n255\n"
MAPS = ("cloud_terrace", "terrace_hall")
MINIMAP = [(800 * y + x) * 3 + channel
           for y in range(65, 120, 3) for x in range(8, 120, 3) for channel in range(3)]
METRICS = re.compile(r"S6_RESOURCES (\w+) textures=(\d+) sound_objects=(\d+) sockets=(\d+) rss_bytes=(\d+)")


def minimap(path, expected_sha=None):
    frame = path.read_bytes()
    if len(frame) != len(HEADER) + 800 * 600 * 3 or not frame.startswith(HEADER):
        raise ValueError(f"Invalid frame: {path}")
    if expected_sha and hashlib.sha256(frame).hexdigest() != expected_sha:
        raise ValueError(f"Frame changed since capture: {path}")
    return [frame[len(HEADER) + offset] for offset in MINIMAP]


def distance(a, b):
    return sum(abs(left - right) for left, right in zip(a, b)) / len(a)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("replay", type=Path, help="Directory containing the full replay evidence")
    parser.add_argument("pilot", type=Path, help="One-cycle replay with both map labels verified from screenshots")
    parser.add_argument("--expect-native-sha256", help="Require a complete 60-minute run of this Native build")
    args = parser.parse_args()
    expected = [step["capture"] for step in json.loads((args.replay / "inputs.json").read_text())["steps"]
                if "capture" in step]
    events = [json.loads(line) for line in (args.replay / "events.jsonl").read_text().splitlines()]
    templates = {name: minimap(args.pilot / f"{name}_00.ppm") for name in MAPS}
    captures = [event for event in events[1:] if "frame" in event]
    if [event["name"] for event in captures] != expected[:len(captures)]:
        raise ValueError("Unexpected frame order in replay")
    mismatches = []
    for event in captures:
        name = event["name"].rsplit("_", 1)[0]
        sample = minimap(ROOT / event["path"], event["sha256"])
        confidence = next(distance(sample, image) for key, image in templates.items() if key != name)
        confidence -= distance(sample, templates[name])
        # The two minimaps differ by at least six mean channel values in the
        # pilot repeats. Flag close matches for visual inspection.
        if confidence < 3:
            mismatches.append({"name": event["name"], "margin": round(confidence, 2)})

    path = ROOT / events[0]["native_run"] / "startup.log"
    samples = []
    for line in path.read_text().splitlines():
        if match := METRICS.fullmatch(line):
            name = match[1]
            if name == "s6_stability_replay":
                samples.clear()
            elif name.startswith("s6_stability_"):
                samples.append({"marker": name, "textures": int(match[2]), "sound_objects": int(match[3]),
                                "sockets": int(match[4]), "rss_bytes": int(match[5])})
    result = {"elapsed_seconds": events[-1].get("elapsed", 0), "expected_frames": len(expected),
              "captured_frames": len(captures), "ambiguous_minimaps": mismatches, "samples": samples}
    print(json.dumps(result, indent=2))
    if args.expect_native_sha256:
        build = json.loads((path.parent / "build.json").read_text())
        exit_code = path.parent / "exit-code"
        if build["native_sha256"] != args.expect_native_sha256:
            parser.error("The recorded Native build does not match the requested SHA-256")
        if (result["elapsed_seconds"] < 3600 or len(expected) != 120 or len(captures) != 120 or
                mismatches or len(samples) != 121 or samples[-1]["marker"] != "s6_stability_end" or
                not exit_code.is_file() or exit_code.read_text().strip() != "0"):
            parser.error("Require 60 minutes, all map captures and resource samples, and clean shutdown")


if __name__ == "__main__":
    main()
