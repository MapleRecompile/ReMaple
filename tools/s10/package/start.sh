#!/bin/sh
set -eu
cd "$(dirname "$0")"
command -v node >/dev/null || { echo "Install Node.js 22.12+ from https://nodejs.org/"; exit 1; }
exec node server/server.mjs "$@"
