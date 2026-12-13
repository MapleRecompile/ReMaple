#!/bin/sh
set -eu
cd "$(dirname "$0")/../.."
out=tools/bin/s8/device
python3 tools/s8/device_sources.py >"$out/sound-bodies.inc"
manifest="$out/verified-tests.tmp"
: >"$manifest"
for opt in O0 O1 O2 O3 Oz; do
    set -- -std=c++20 -Wall -Wextra -Werror "-$opt" -iquote "$out" -Ibackends -Itools/vendor/recomp-kit/runtime -Itools/vendor/recomp-kit -Itools/vendor/recomp-kit/host/audio tools/s8/device.test.cpp "$out/build/generated/s7_mixer.cpp" tools/vendor/recomp-kit/host/audio_math.cpp
    c++ "$@" -o "$out/test-$opt"
    "$out/test-$opt"
    em++ "$@" -sENVIRONMENT=node -sEXIT_RUNTIME=1 -fwasm-exceptions -o "$out/test-$opt.js"
    node "$out/test-$opt.js"
    shasum -a 256 "$out/test-$opt" "$out/test-$opt.js" "$out/test-$opt.wasm" >>"$manifest"
    echo "verified $opt"
done
mv "$manifest" "$out/verified-tests.sha256"
