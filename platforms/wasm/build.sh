#!/bin/sh
set -eu
cd "$(dirname "$0")/../.."
test -f tools/bin/s4/gen/boot_00a6.cpp || { echo 'Generate S4 media shards first' >&2; exit 1; }
python3 tools/s7/index.py
python3 tools/s7/modules.py
emcmake cmake -S runtime -B tools/bin/s7/build -G Ninja \
    -DV083_STRICT_AOT=OFF -DV083_SIZE_TRIAL=OFF -DV083_WRITE_GUARD=OFF \
    -DS3_GAME_DIR="$PWD/tools/bin/s7/profile" -DSEED_DIR="$PWD/tools/bin/s4/gen" \
    -DCMAKE_CXX_FLAGS="-pthread -fwasm-exceptions -Wno-error" -DCMAKE_C_FLAGS=-pthread
cmake --build tools/bin/s7/build --target v083-startup -j "${JOBS:-6}"
