#!/bin/sh
# Ordinary builds consume source only. Translation is a maintainer operation.
set -eu
cd "$(dirname "$0")"
case "${1:-}" in
    macos-arm64|wasm) target=$1 ;;
    *) echo "Usage: ./build.sh macos-arm64|wasm" >&2; exit 64 ;;
esac
test "$#" -eq 1 || exit 64
src="$PWD/generated/v083"
out="$PWD/build/$target"
for input in src/dispatch.cpp src/entries.hpp include/nls-tables.hpp "$target/game.toml"; do
    test -f "$src/$input" || { echo "Incomplete source checkout: generated/v083/$input" >&2; exit 1; }
done
kit=$(python3 tools/s9/bootstrap.py "$target" --check --print-kit)
set -- -S runtime -B "$out" -G Ninja -DREMAPLE_SOURCE_BUILD=ON \
    "-DS3_GAME_DIR=$src/$target" "-DSEED_DIR=$src/src" \
    -DV083_STRICT_AOT=OFF -DV083_SIZE_TRIAL=OFF -DV083_WRITE_GUARD=OFF
case "$target" in
    macos-arm64)
        cmake "$@" -DCMAKE_BUILD_TYPE=Release -DCMAKE_OSX_ARCHITECTURES=arm64 -DS4_NATIVE_MEDIA=ON ;;
    wasm)
        emcmake cmake "$@" -DRECOMP_WASM_KIT="$kit" -DS4_NATIVE_MEDIA=OFF \
            -DCMAKE_CXX_FLAGS="-pthread -fwasm-exceptions -Wno-error" -DCMAKE_C_FLAGS=-pthread ;;
esac
cmake --build "$out" --target v083-startup --parallel "${JOBS:-6}"
