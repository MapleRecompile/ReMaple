#!/bin/sh
# Independent instrumentation build. Keep original diagnostic evidence intact.
set -eu
cd "$(dirname "$0")/../.."
out=tools/bin/s8/current-guard
b=$out/build
emcmake cmake -S runtime -B "$b" -G Ninja -DV083_STRICT_AOT=ON \
    -DV083_WRITE_GUARD=ON -DV083_SIZE_TRIAL=OFF \
    -DS3_GAME_DIR="$PWD/tools/bin/s7/profile" -DSEED_DIR="$PWD/tools/bin/s4/gen" \
    -DCMAKE_CXX_FLAGS="-pthread -fwasm-exceptions -Wno-error" -DCMAKE_C_FLAGS=-pthread
ninja -C "$b" -t commands v083-startup >"$out/commands.txt"
cmake --build "$b" --target v083-startup -j "${JOBS:-6}" >"$out/build.log" 2>&1 || {
    tail -25 "$out/build.log"; exit 1;
}
if grep -q '^removing unused section ' "$out/build.log"; then
    cp "$out/build.log" "$out/link.log"
    cp "$b/bin/v083-startup.wasm" "$out/uninstrumented.wasm"
    cp "$b/bin/v083-startup.js" "$b/bin/v083-startup.js.symbols" "$out/"
elif ! cmp -s "$b/bin/v083-startup.wasm" "$out/uninstrumented.wasm"; then
    echo 'Missing linker record for current diagnostic build' >&2
    exit 1
fi
tools/s8/instrument.sh "$out"
python3 tools/s8/package.py "$out"
python3 tools/s8/link_audit.py "$out"
