#!/bin/sh
# Keep the measured S7, release and diagnostic build trees intact.
set -eu
cd "$(dirname "$0")/../.."
out=tools/bin/s8/texture
b=$out/build
emcmake cmake -S runtime -B "$b" -G Ninja -DV083_STRICT_AOT=ON -DV083_TEXTURE_TRIAL=ON \
    -DS3_GAME_DIR="$PWD/tools/bin/s7/profile" -DSEED_DIR="$PWD/tools/bin/s4/gen" \
    -DCMAKE_CXX_FLAGS="-pthread -fwasm-exceptions -Wno-error" -DCMAKE_C_FLAGS=-pthread
ninja -C "$b" -t commands v083-startup >"$out/commands.txt"
cmake --build "$b" --target v083-startup -j "${JOBS:-6}" >"$out/build.log" 2>&1 || {
    tail -25 "$out/build.log"; exit 1;
}
# An incremental no-op must not erase the linker removal record.
if grep -q '^removing unused section ' "$out/build.log"; then
    cp "$out/build.log" "$out/link.log"
elif ! cmp -s "$b/bin/v083-startup.wasm" "$out/v083-startup.wasm"; then
    echo "Changed Wasm without a linker record" >&2
    exit 1
elif [ -f "$out/link-audit.json" ] && cmp -s "$b/bin/v083-startup.js" "$out/v083-startup.js"; then
    python3 tools/s8/link_audit.py "$out"
    exit 0
fi
cp "$b/bin"/v083-startup.* "$out/"
python3 tools/s8/package.py "$out"
python3 tools/s8/link_audit.py "$out"
