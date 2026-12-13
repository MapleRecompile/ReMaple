#!/usr/bin/env python3
"""Prepare the Miles regression tone or verify the Native capture."""

import argparse
import hashlib
import json
import math
from pathlib import Path
import struct
import wave


ROOT = Path(__file__).resolve().parents[2]
OUTPUT = ROOT / "tools/bin/s4"
INPUT = OUTPUT / "miles-tone.wav"
CAPTURE = OUTPUT / "miles-tone-native.wav"
RATE = 44_100
SOURCE_FRAMES = 26_500


def prepare():
    OUTPUT.mkdir(parents=True, exist_ok=True)
    tone = bytes(round(128 + 64 * math.sin(2 * math.pi * 440 * i / RATE)) for i in range(SOURCE_FRAMES))
    with wave.open(str(INPUT), "wb") as output:
        output.setparams((1, 1, RATE, 0, "NONE", ""))
        output.writeframes(tone)


def verify():
    with wave.open(str(CAPTURE), "rb") as capture:
        channels, width, rate, count, _, _ = capture.getparams()
        frames = list(struct.iter_unpack("<hh", capture.readframes(count)))
    if (channels, width, rate) != (2, 2, 48_000) or count != len(frames):
        raise SystemExit("Unexpected Native capture format")
    audible = [i for i, (left, right) in enumerate(frames) if max(abs(left), abs(right)) > 64]
    duration = SOURCE_FRAMES / RATE
    if not audible or abs((audible[-1] - audible[0] + 1) / rate - duration) > 0.025:
        raise SystemExit("The recorded tone does not span the expected duration")
    peak = max(max(abs(left), abs(right)) for left, right in frames)
    crossings = sum(frames[i - 1][0] <= 0 < frames[i][0] for i in range(audible[0] + 1, audible[-1] + 1))
    if len(audible) / rate < duration * 0.92 or abs(crossings / duration - 440) > 5:
        raise SystemExit("The recorded tone contains gaps or the wrong frequency")
    evidence = {
        "status": "pass",
        "scope": "Original mss32.dll quick playback of a generated 440 Hz PCM tone through DirectSound and SDL/CoreAudio",
        "source_sha256": hashlib.sha256(INPUT.read_bytes()).hexdigest(),
        "capture_sha256": hashlib.sha256(CAPTURE.read_bytes()).hexdigest(),
        "source_seconds": round(duration, 4),
        "capture_hz": rate,
        "capture_seconds": round(count / rate, 4),
        "non_silent_seconds": round(len(audible) / rate, 4),
        "peak_pcm16": peak,
    }
    (ROOT / "reports/s4-miles-audio.json").write_text(json.dumps(evidence, indent=2) + "\n")
    print(f"Miles audio passed ({len(audible) / rate:.3f} s of PCM)")


if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("--prepare", action="store_true")
    prepare() if parser.parse_args().prepare else verify()
