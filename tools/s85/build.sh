#!/bin/sh
# Keep the measured S8 inputs and previous S8.5 trials intact.
set -eu
cd "$(dirname "$0")/../.."
case "${1:-}" in ''|*[!a-zA-Z0-9_-]*) echo 'usage: sh tools/s85/build.sh trial-name' >&2; exit 64;; esac
mode=OFF prime=OFF resume=OFF books=OFF hints=OFF objects=OFF short=OFF peak=OFF index=OFF greeting=OFF demand=OFF common=OFF selected=OFF scoped=OFF active=OFF
case "${2:-}" in
    --active) mode=ON prime=ON resume=ON books=ON hints=ON objects=ON peak=ON index=ON greeting=ON demand=ON common=ON selected=ON scoped=ON active=ON ;;
    --scoped) mode=ON prime=ON resume=ON books=ON hints=ON objects=ON peak=ON index=ON greeting=ON demand=ON common=ON selected=ON scoped=ON ;;
    --selected) mode=ON prime=ON resume=ON books=ON hints=ON objects=ON peak=ON index=ON greeting=ON demand=ON common=ON selected=ON ;;
    --common) mode=ON prime=ON resume=ON books=ON hints=ON objects=ON peak=ON index=ON greeting=ON demand=ON common=ON ;;
    --demand) mode=ON prime=ON resume=ON books=ON hints=ON objects=ON peak=ON index=ON greeting=ON demand=ON ;;
    --ready) mode=ON prime=ON resume=ON books=ON hints=ON objects=ON peak=ON index=ON greeting=ON ;;
    --index) mode=ON prime=ON resume=ON books=ON hints=ON objects=ON peak=ON index=ON ;;
    --peak) mode=ON prime=ON resume=ON books=ON hints=ON objects=ON peak=ON ;;
    --short) mode=ON prime=ON resume=ON books=ON hints=ON objects=ON short=ON ;;
    --objects) mode=ON prime=ON resume=ON books=ON hints=ON objects=ON ;;
    --hinted) mode=ON prime=ON resume=ON books=ON hints=ON ;;
    --books)  mode=ON prime=ON resume=ON books=ON ;;
    --resume) mode=ON prime=ON resume=ON ;;
    --prime)  mode=ON prime=ON ;;
    --warm)   mode=ON ;;
    "") ;;
    *) exit 64 ;;
esac
b=tools/bin/s7/build
out=tools/bin/s85/$1
mkdir -p tools/bin/s85
mkdir "$out"
test -f "$b/CMakeCache.txt" || platforms/wasm/build.sh
restore() {
    cmake -S runtime -B "$b" -DV083_ACTIVE=OFF -DV083_SCOPED=OFF -DV083_SELECTED=OFF -DV083_COMMON_IMAGES=OFF -DV083_DEMAND=OFF -DV083_GREETING_WAIT=OFF -DV083_ASYNC_INDEX=OFF -DV083_PEAK_GUARD=OFF -DV083_SHORT_SLICES=OFF -DV083_OBJECTS=OFF -DV083_HINT_BOOKS=OFF -DV083_LAZY_BOOKS=OFF -DV083_POLL_RESUME=OFF -DV083_PRIME_FIELD=OFF -DV083_LOGIN_WARMUP=OFF -DV083_STRICT_AOT=OFF -DV083_SIZE_TRIAL=OFF -DV083_WRITE_GUARD=OFF &&
        cmake --build "$b" --target v083-startup -j "${JOBS:-6}" >"$out/restore.log" 2>&1
}
trap restore EXIT
cmake -S runtime -B "$b" -DV083_ACTIVE="$active" -DV083_SCOPED="$scoped" -DV083_SELECTED="$selected" -DV083_COMMON_IMAGES="$common" -DV083_DEMAND="$demand" -DV083_GREETING_WAIT="$greeting" -DV083_ASYNC_INDEX="$index" -DV083_PEAK_GUARD="$peak" -DV083_SHORT_SLICES="$short" -DV083_OBJECTS="$objects" -DV083_HINT_BOOKS="$hints" -DV083_LAZY_BOOKS="$books" -DV083_POLL_RESUME="$resume" -DV083_PRIME_FIELD="$prime" -DV083_LOGIN_WARMUP="$mode" -DV083_STRICT_AOT=ON -DV083_SIZE_TRIAL=OFF -DV083_WRITE_GUARD=OFF
ninja -C "$b" -t commands v083-startup >"$out/commands.txt"
cmake --build "$b" --target v083-startup -j "${JOBS:-6}" >"$out/link.log" 2>&1 || {
    tail -25 "$out/link.log"; exit 1;
}
cp "$b/bin"/v083-startup.* "$out/"
python3 tools/s8/package.py "$out"
python3 tools/s8/link_audit.py "$out"
