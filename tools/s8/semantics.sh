#!/bin/sh
set -eu
cd "$(dirname "$0")/../.."
out=tools/bin/s8/semantics
mkdir -p "$out"
python3 tools/s8/contract_sources.py >"$out/contract-bodies.inc"
python3 tools/s8/contract_sources.py --hot >"$out/hot-bodies.inc"
python3 tools/s8/contract_sources.py --system >"$out/system-bodies.inc"
python3 tools/s8/contract_sources.py --graphics >"$out/graphics-bodies.inc"
python3 tools/s8/contract_sources.py --sound >"$out/sound-bodies.inc"
python3 tools/s8/contract_sources.py --input >"$out/input-bodies.inc"
python3 tools/s8/contract_sources.py --network >"$out/network-bodies.inc"
python3 tools/s8/contract_sources.py --gdi >"$out/gdi-bodies.inc"
python3 tools/s8/contract_sources.py --compat >"$out/compat-bodies.inc"
for group in ui factory io; do
    python3 "tools/s8/${group}_sources.py" >"$out/$group-bodies.inc"
done
python3 tools/s8/semantic_results.py begin
for name in ui factory io compat gdi network input sound graphics system hot contracts rotate channels abi span; do
    src=tools/s8/"$name".test.cpp
    if [ "$name" = span ]; then src=tools/s7/span.test.cpp; fi
    set -- "$src"
    if [ "$name" = compat ] || [ "$name" = io ]; then set -- "$src" -Itools/bin/s8/current-guard/build/generated; fi
    if [ "$name" = sound ]; then
        set -- "$src" tools/bin/s7/build/generated/s7_mixer.cpp tools/vendor/recomp-kit/host/audio_math.cpp -Itools/vendor/recomp-kit/host/audio
    fi
    # Match platforms/wasm/target.cmake for the 64 KiB local copy buffer.
    stack=
    if [ "$name" = io ]; then stack=-sSTACK_SIZE=16777216; fi
    for opt in O0 O1 O2 O3 Oz; do
        echo "$name -$opt"
        c++ -std=c++20 -Wall -Wextra -Werror "-$opt" -iquote "$out" -iquote tools/s8 -Ibackends -Itools/bin/s3/gen -Itools/vendor/recomp-kit/runtime -Itools/vendor/recomp-kit -Iruntime -Iplatforms/wasm "$@" -o "$out/$name"
        "$out/$name"
        em++ -std=c++20 -Wall -Wextra -Werror "-$opt" -iquote "$out" -iquote tools/s8 -Ibackends -Itools/bin/s3/gen -Itools/vendor/recomp-kit/runtime -Itools/vendor/recomp-kit -Iruntime -Iplatforms/wasm "$@" -fwasm-exceptions -sALLOW_MEMORY_GROWTH -sENVIRONMENT=node -sNODERAWFS ${stack:+"$stack"} -o "$out/$name.js"
        node "$out/$name.js"
        python3 tools/s8/semantic_results.py record "$name" "$opt"
    done
done
python3 tools/s8/semantic_results.py finish
