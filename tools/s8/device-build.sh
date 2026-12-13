#!/bin/sh
set -eu
cd "$(dirname "$0")/../.."
out=tools/bin/s8/device
b=$out/build
emcmake cmake -S runtime -B "$b" -G Ninja -DV083_STRICT_AOT=ON \
    -DS3_GAME_DIR="$PWD/tools/bin/s7/profile" -DSEED_DIR="$PWD/tools/bin/s4/gen" \
    -DCMAKE_CXX_FLAGS="-pthread -fwasm-exceptions -Wno-error" -DCMAKE_C_FLAGS=-pthread
ninja -C "$b" -t commands v083-startup >"$out/commands.txt"
ninja -C "$b" kit-dx/CMakeFiles/recomp_dx.dir/__/generated/s4_dsound.cpp.o
cmake --build "$b" --target v083-startup -j "${JOBS:-6}" >"$out/build.log" 2>&1 || {
    tail -20 "$out/build.log"; exit 1;
}
if grep -q '^removing unused section ' "$out/build.log"; then
    cp "$out/build.log" "$out/link.log"
    cp "$b/bin"/v083-startup.* "$out/"
    python3 tools/s8/package.py "$out"
else
    cmp "$out/v083-startup.wasm" "$b/bin/v083-startup.wasm"
fi
python3 tools/s8/link_audit.py "$out"
