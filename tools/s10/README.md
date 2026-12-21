# Web CI and releases

[ReMaple Web](../../.github/workflows/web.yml) builds one ZIP on Ubuntu from the
versioned C++ sources. It runs on code pushes, pull requests, version tags and
manual dispatch. Branch and PR changes limited to the root README, docs or
plan skip this workflow. Changes to the packaged README still build.

## Build and check locally

Activate emsdk 7.0.5 and install the [S9 prerequisites](../s9/README.md).
Use Python 3.11+ and Node.js 22.12+. From the repository root run

```sh
npm ci --prefix tools --ignore-scripts
python3 tools/s9/bootstrap.py wasm
python3 tools/s9/snapshot.py
python3 tools/s9/test_source.py
python3 -m unittest discover -s tools/s10
./build.sh wasm
python3 tools/s10/package.py
work=$(mktemp -d)
python3 tools/s10/verify.py build/ReMaple-web.zip "$(git rev-parse HEAD)" local --extract "$work/Web test"
node tools/s10/smoke.mjs "$work/Web test/ReMaple-web"
```

Use a fresh checkout when producing a release. The packager records HEAD,
so local edits cannot be identified by the commit alone. Verification checks
every member, file mode, digest, configuration and build identity before
extraction. Only run the smoke test on a disposable extraction. It temporarily
changes the ports and starts local TCP echo services. Set `TEST_CHROME` to
a Chrome executable to check the resource picker, empty-profile error and
actual generated JS/Wasm pair in a browser with no game files.

CI runs the launcher checks on Ubuntu, macOS arm64 and Windows. Linux also
runs the Chrome check. Nightly requires the build and Ubuntu smoke test.
Windows and macOS checks run independently and can still fail the overall
workflow after Nightly publishes. Stable releases require all three platforms.
The build and release jobs use the same ZIP digest.
The artifact named Web and the separate diagnostic artifact expire after
three days. Symbols, test resources and build logs stay out of Releases.
Tests that need private reference inputs skip on a clean runner.

## Enable publication

Before enabling public distribution, review [source provenance](../s9/README.md#initializer-provenance-and-distribution)
and confirm permission to redistribute the linked client. A maintainer can
then set the repository Actions **variable** `REMAPLE_RELEASE_APPROVED` to
`true` under Settings → Secrets and variables → Actions → Variables. Leave
it unset for build-only operation. The repository must allow the release
job's built-in token to write contents. No personal token, game credentials,
server IP or WZ files belong in GitHub secrets.

1. Check the Ubuntu build and smoke test. Review Windows and macOS results
   separately. Inspect the Web artifact and check the standalone client
   with authorized local WZ files and a test server.
2. Push code to main or dispatch on main with **Refresh Nightly** enabled.
   Subsequent successful main code pushes refresh the same [Nightly ZIP](https://github.com/MapleRecompile/ReMaple/releases/download/nightly/ReMaple-web.zip).
   Manual builds default to build-only. PRs and other branches cannot publish.
3. Push a version tag such as `v0.1.0` for a stable release. The job checks
   the tag's commit and refuses to replace an existing stable release.
   Protect main and restrict who can push version tags.

Only the two release jobs have write permissions. Nightly needs a mutable pre-release
and a movable lightweight tag. An older run skips publication when the main
branch has advanced. Each new release starts as a draft. The job downloads and
checks the staged asset, publishes it, and verifies the download again.
The release notes include the commit and SHA-256. GitHub automatically adds
source archives separately.

For an existing Nightly the job uploads a temporary asset, verifies it, renames
the previous asset to a backup and promotes the checked ZIP. The rename is
not atomic. The job attempts to restore the old asset and tag on failure. A
cancelled job or API outage can interrupt this process. If both the canonical
ZIP and a backup remain, compare their digests with the last successful run,
restore the matching asset and tag, then retry. A backup with no canonical
ZIP is restored automatically on retry. Never delete the last working asset
to retry an upload.

## Player acceptance

See the [packaged quick start](package/README.md). Test a fresh browser profile
against an isolated server. Select all 17 WZ files, log in, enter the first
map, change channels, exit, close the browser and stop the launcher. Restart
the launcher with the same browser profile and port. Start with an empty file
picker, check for 17 cache hits and zero imports, then log in and re-enter the
map. Keep accounts, browser data and traces local.
