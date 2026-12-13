#!/bin/sh
# Build the current production audio units without changing the historical trials.
set -eu
cd "$(dirname "$0")/../.."
out=tools/bin/s8/sound
b=$out/build
case "${1:-}" in
    ""|--full) ;;
    *) echo "Usage: sh tools/s8/sound-build.sh [--full]" >&2; exit 64;;
esac
emcmake cmake -S runtime -B "$b" -G Ninja -DV083_STRICT_AOT=ON \
    -DS3_GAME_DIR="$PWD/tools/bin/s7/profile" -DSEED_DIR="$PWD/tools/bin/s4/gen" \
    -DCMAKE_CXX_FLAGS="-pthread -fwasm-exceptions -Wno-error" -DCMAKE_C_FLAGS=-pthread
ninja -C "$b" kit-dx/CMakeFiles/recomp_dx.dir/__/generated/s4_dsound.cpp.o
if [ "${1:-}" = --full ]; then
    ninja -C "$b" -t commands v083-startup >"$out/commands.txt"
    cmake --build "$b" --target v083-startup -j "${JOBS:-6}" >"$out/build.log" 2>&1 || {
        tail -25 "$out/build.log"; exit 1;
    }
    if grep -q '^removing unused section ' "$out/build.log"; then
        cp "$out/build.log" "$out/link.log"
        cp "$b/bin"/v083-startup.* "$out/"
        python3 tools/s8/package.py "$out"
    elif ! cmp -s "$b/bin/v083-startup.wasm" "$out/v083-startup.wasm"; then
        echo "Changed Wasm without a linker record" >&2
        exit 1
    fi
    python3 tools/s8/link_audit.py "$out"
fi
