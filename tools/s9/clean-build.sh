#!/bin/sh
# On macOS, build a committed revision in a new checkout with no network
# access, no staging inputs and no read access to the original checkout.
set -eu
cd "$(dirname "$0")/../.."
case "${1:-}" in macos-arm64|wasm) target=$1 ;; *) exit 64 ;; esac
base=$(pwd -P)
rev=$(git rev-parse HEAD)
work=$(mktemp -d /private/tmp/remaple-s9.XXXXXXXX)
echo "Checkout $work"
git clone -q --local --no-checkout "$base" "$work"
git -C "$work" checkout -q --detach "$rev"
cd "$work"
test ! -e tools/bin && test ! -e build
mkdir -p tools/vendor
git clone -q --no-checkout "$base/tools/vendor/recomp-kit" tools/vendor/recomp-kit
git -C tools/vendor/recomp-kit checkout -q --detach 4a7da07447e59f02491484c17e4b35543f50f3dd
if test "$target" = wasm; then
    zlib=tools/vendor/ghidra_12.0.4_PUBLIC/Ghidra/Features/Decompiler/src/decompile/zlib
    mkdir -p "$zlib"
    while read -r digest name; do cp "$base/$zlib/$name" "$zlib/"; done <tools/s9/zlib.sha256
    export EM_CACHE="$work/build/emscripten-cache"
fi
export CCACHE_DISABLE=1 CLANG_MODULE_CACHE_PATH="$work/build/modules"
export PYTHONNOUSERSITE=1
unset PYTHONPATH
echo "Source $rev"
cmake --version | head -1
ninja --version
python3 --version
xcrun clang --version | head -1
if test "$target" = wasm; then emcc --version | head -1; fi
profile='(version 1)(allow default)(deny network*)(deny file-read* (subpath (param "ORIGINAL")))'
sandbox-exec -D "ORIGINAL=$base" -p "$profile" ./build.sh "$target"
python3 - "$target" <<'VERIFY'
from pathlib import Path
import subprocess
import sys
target = sys.argv[1]
forbidden = {'.exe', '.dll', '.mapped', '.wz', '.img', '.iso'}
bad = [p for p in Path.cwd().rglob('*') if p.suffix.lower() in forbidden and p.is_file()]
if bad:
    raise SystemExit(f"Unexpected original files: {bad}")
commands = subprocess.check_output(
    ['ninja','-C',Path('build')/target,'-t','commands','v083-startup'],text=True).splitlines()
for command in commands:
    if any(s in command for s in ('/tools/bin/', 'tools/s3/', 'initial_data.py', 'modules.py', 'remaple.data')):
        raise SystemExit(f"Unexpected staging dependency: {command}")
print(f"Verified {len(commands)} commands and no original inputs")
VERIFY
git diff --exit-code --quiet
test ! -e tools/bin
case "$target" in
    macos-arm64)
        bin=build/macos-arm64/bin/v083-startup
        file "$bin"
        lipo -verify_arch arm64 "$bin"
        shasum -a 256 "$bin" ;;
    wasm)
        bin=build/wasm/bin/v083-startup
        node -e 'if(!WebAssembly.validate(require("node:fs").readFileSync(process.argv[1])))process.exit(1)' "$bin.wasm"
        shasum -a 256 "$bin.js" "$bin.wasm" ;;
esac
