![Character selection in the ReMaple web client](docs/images/character-select.png)

# ReMaple

A static recompilation of the original MapleStory GMS v083 client.

Targets macOS (arm64) and web browsers with WebAssembly and WebGPU.

## How to Build

Follow the [setup guide](tools/README.md) through S3 using your own GMS v083 and Windows XP disk images. Run the commands below from the repository root. Both builds use `MapleStory.exe` at build time only. The standard clients embed the initialization data.

### Required WZ files

Both clients need **17 WZ files**. Start with a GMS v083 installation. [P0nk/Cosmic-client](https://github.com/P0nk/Cosmic-client/tree/main) provides the original installer and [12 Cosmic replacements](https://github.com/P0nk/Cosmic-client/tree/main/cosmic-wz). Use Git LFS when cloning, or download the raw files individually.

| Source | Files |
| --- | --- |
| Keep from GMS v083 | `Base.wz`, `Effect.wz`, `Morph.wz`, `Sound.wz`, `TamingMob.wz` |
| Replace for Cosmic | `Character.wz`, `Etc.wz`, `Item.wz`, `List.wz`, `Map.wz`, `Mob.wz`, `Npc.wz`, `Quest.wz`, `Reactor.wz`, `Skill.wz`, `String.wz`, `UI.wz` |

### macOS

Build once from the original inputs. This also generates the C++ sources for the web build.

```sh
python3 tools/s3/stage-client.py
python3 tools/s3/prepare-modules.py --media
python3 tools/s3/startup.py --media --online --main-crt-tables --build-only \
  --limit 95000 --dll-limit 21000 --passes 18
```

To play, point the launcher at a folder containing just the 17 WZ files. Keep the staged DLLs and XP data in place.

```sh
python3 tools/s5/run-native.py --client-dir /path/to/wz
```

Omit `--client-dir` to use the WZ files in `tools/bin/s3/client/`.

### WebAssembly (Wasm)

Activate Emscripten, then build and launch in Chrome.

```sh
platforms/wasm/build.sh
node tools/s7/serve.mjs --online
```

On first launch, select **only the 17 WZ files** from any local folder. The browser caches them for the same origin.

Both clients default to `127.0.0.1:8484`. [Configure your server](platforms/wasm/README.md#login-server-configuration) before logging in.

## Project Structure

| Directory | Contents |
| --- | --- |
| [runtime/](runtime/) | Shared C++ runtime and WZ resource loading |
| [backends/](backends/) | Graphics, audio, input, and networking |
| [platforms/wasm/](platforms/wasm/) | WebAssembly build scripts and platform support |
| [web/](web/) | Browser UI, WebGPU renderer, and workers |
| [profiles/](profiles/) | Client and server configuration |
| [generated/](generated/) | Translation metadata and source maps |
| [tools/](tools/) | Recompilation, build, and test tools |
| [tests/](tests/) | Reference data and regression scenarios |
| [docs/](docs/), [plan/](plan/), [reports/](reports/) | Design decisions, roadmap, and test results |
