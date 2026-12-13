#!/bin/sh
set -eu
cd "$(dirname "$0")/../.."
out=tools/bin/s85/mix-test
mkdir -p "$out"
# Use the restored unmodified S7 mixer for the control, and the same CMake
# transformation as --peak for the second build.
cp tools/bin/s7/build/generated/s7_mixer.cpp "$out/control.cpp"
cp "$out/control.cpp" "$out/peak.cpp"
cmake -DV083_AUDIO_MIXER="$PWD/$out/peak.cpp" -P tools/s85/peak.cmake
sed '/^int main(){/,$d' tools/s8/sound.test.cpp >"$out/sound-fixture.inc"
for mode in control peak; do
    set -- -std=c++20 -O2 -Wall -Wextra -Werror -iquote "$out" -iquote tools/bin/s8/semantics -iquote tools/s8 \
        -Ibackends -Itools/bin/s3/gen -Itools/vendor/recomp-kit/runtime -Itools/vendor/recomp-kit \
        -Iruntime -Iplatforms/wasm -Itools/vendor/recomp-kit/host/audio tools/s85/mix.test.cpp \
        "$out/$mode.cpp" tools/vendor/recomp-kit/host/audio_math.cpp
    if [ "$mode" = peak ]; then set -- "$@" -DTEST_PEAK=1; fi
    c++ "$@" -o "$out/$mode"
    "$out/$mode"
    em++ "$@" -fwasm-exceptions -sALLOW_MEMORY_GROWTH -sENVIRONMENT=node -sNODERAWFS -o "$out/$mode.js"
    node "$out/$mode.js"
done
