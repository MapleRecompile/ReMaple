#!/bin/sh
# Run only in a dedicated maintainer checkout with the S0-S3 inputs prepared.
set -eu
cd "$(dirname "$0")/../.."
if test -e tools/bin/s4/gen; then
    echo "Use a fresh staging checkout to preserve incremental translations." >&2
    exit 1
fi
python3 tools/s3/stage-client.py
python3 tools/s3/prepare-modules.py --media
python3 tools/s3/startup.py --media --online --main-crt-tables --generate-only \
    --limit 95000 --dll-limit 21000 --passes 18
