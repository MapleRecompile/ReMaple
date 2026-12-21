#!/usr/bin/env python3
"""Build the Web Audio acceptance probe with the pinned Emscripten and recomp-kit."""
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys
import wave

root = Path(__file__).resolve().parents[2]
tools = root / "tools"
kit = tools / "vendor/recomp-kit"
emsdk = Path(os.environ.get("EMSDK") or tools / "vendor/emsdk")
output = tools / "bin/s4/browser-audio"
profile = json.loads((root / "profiles/retro-img-v083/profile.json").read_text())
capture = tools / "bin/s4/login-acceptance/input.wav"
native = json.loads((root / "reports/s4-native-startup.json").read_text())

def sha256(path):
    with path.open("rb") as file:
        return hashlib.file_digest(file, "sha256").hexdigest()

commit = subprocess.check_output(["git", "-C", kit, "rev-parse", "HEAD"], text=True).strip()
capture_hash = sha256(capture)
if (commit != native["recomp_kit"] or profile["entry_sha256"] != native["binary_sha256"]
        or capture_hash != native["login"]["interaction"]["audio_capture_sha256"]):
    sys.exit("The recomp-kit, original EXE or Native audio capture does not match the S4 report.")

output.mkdir(parents=True, exist_ok=True)
clips = {"logo": 2.5, "title": 22}
with wave.open(str(capture), "rb") as wav:
    if (wav.getframerate(), wav.getnchannels(), wav.getsampwidth()) != (48000, 2, 2):
        sys.exit("Expected the Native 48 kHz stereo S16 capture.")
    for name, start in clips.items():
        wav.setpos(int(start * 48000))
        pcm = wav.readframes(12000)
        if len(pcm) != 48000 or not any(pcm):
            sys.exit(f"Missing {name} PCM in {capture}.")
        (output / f"{name}.pcm").write_bytes(pcm)

metadata = {"recomp_kit_commit": commit, "binary_sha256": profile["entry_sha256"],
            "capture_sha256": capture_hash,
            "clips_seconds": clips, "frames_per_clip": 12000}
(output / "source.json").write_text(json.dumps(metadata, indent=2) + "\n")
mixer = output / "mixer.cpp"
subprocess.run(["cmake", f"-DPOP_ROOT={kit}", f"-DV083_AUDIO_MIXER={mixer}",
                "-P", root / "backends/audio/mixer.cmake"], check=True)

env = dict(os.environ, EM_CONFIG=str(emsdk / ".emscripten"),
           EM_CACHE=str(emsdk / "upstream/emscripten/cache"))
subprocess.run([
    emsdk / "upstream/emscripten/em++", "-std=c++20", "-O2", "-pthread",
    "-sPTHREAD_POOL_SIZE=1", "-sALLOW_BLOCKING_ON_MAIN_THREAD=1",
    "-sMODULARIZE", "-sEXPORT_NAME=createAudioProbe",
    "-sEXPORTED_FUNCTIONS=_malloc,_free", "-sEXPORTED_RUNTIME_METHODS=HEAPU8",
    "-I", kit, "-I", kit / "host/audio",
    tools / "s4/browser-audio.cpp", mixer, kit / "host/audio/web_sink.cpp",
    kit / "host/audio_math.cpp", kit / "host/audio_capture.cpp",
    kit / "platform/env.cpp", kit / "platform/os_posix.cpp",
    "--no-entry", "-o", output / "probe.js",
], check=True, env=env)
