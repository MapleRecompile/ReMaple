#!/bin/sh
# Reuse the existing guest object cache; restore ordinary S7 outputs even on a failed trial.
set -eu
cd "$(dirname "$0")/../.."
b=tools/bin/s7/build
out=tools/bin/s8
size=OFF
guard=OFF
case "${1:-}" in
    --guard-build) guard=ON; out="$out/guard";;
    --size-build) size=ON; out="$out/size";;
    "") ;;
    *) echo "Usage: $0 [--size-build|--guard-build]" >&2; exit 64;;
esac
mkdir -p "$out"
if ! test -f "$b/CMakeCache.txt"; then platforms/wasm/build.sh; fi
restore() {
    cmake -S runtime -B "$b" -DV083_STRICT_AOT=OFF -DV083_SIZE_TRIAL=OFF -DV083_WRITE_GUARD=OFF &&
        cmake --build "$b" --target v083-startup -j "${JOBS:-6}"
}
trap restore EXIT
cmake -S runtime -B "$b" -DV083_STRICT_AOT=ON -DV083_SIZE_TRIAL="$size" -DV083_WRITE_GUARD="$guard"
ninja -C "$b" -t commands v083-startup >"$out/commands.txt"
cmake --build "$b" --target v083-startup -j "${JOBS:-6}" >"$out/link.log" 2>&1 || {
    tail -25 "$out/link.log"; exit 1;
}
cp "$b/bin"/v083-startup.* "$out/"
if [ "$guard" = ON ]; then
    mv "$out/v083-startup.wasm" "$out/uninstrumented.wasm"
    tools/s8/instrument.sh "$out"
fi
python3 tools/s8/package.py "$out"
python3 tools/s8/link_audit.py "$out"
