#!/bin/sh
set -eu
cd "$(dirname "$0")/../.."
out=tools/bin/s8/environment
python3 tools/s8/environment_sources.py "${1:-$out/build}" > "$out/environment-bodies.inc"
manifest="$out/verified-tests.tmp"
: >"$manifest"
for opt in O0 O1 O2 O3 Oz; do
    set -- -std=c++20 -Wall -Wextra -Werror "-$opt" -Itools/vendor/recomp-kit/runtime "-I$out" tools/s8/environment.test.cpp
    c++ "$@" -o "$out/test-$opt"
    "$out/test-$opt"
    em++ "$@" -sENVIRONMENT=node -sEXIT_RUNTIME=1 -fwasm-exceptions -o "$out/test-$opt.js"
    node "$out/test-$opt.js"
    shasum -a 256 "$out/test-$opt" "$out/test-$opt.js" "$out/test-$opt.wasm" >>"$manifest"
    echo " verified $opt"
done
mv "$manifest" "$out/verified-tests.sha256"
