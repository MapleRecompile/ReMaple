#!/bin/sh
set -eu
cd "$(dirname "$0")/../.."
out=tools/bin/s8/deferred-eh
mkdir -p "$out"
for opt in O0 O2 Oz; do
    em++ "-$opt" -std=c++20 -pthread -fwasm-exceptions -sMODULARIZE=1 -sENVIRONMENT=node \
        -sEXPORTED_RUNTIME_METHODS=wasmTable -sALLOW_MEMORY_GROWTH=1 --no-entry \
        tools/s8/deferred-exception.cpp -o "$out/parent.cjs"
    python3 tools/s8/deferred_exception.py "$out/parent.cjs"
    echo "verified $opt"
done
