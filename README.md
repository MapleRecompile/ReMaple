![ReMaple running in Chrome with the inventory, skills, equipment and quest windows open](docs/images/web-client.png)

# ReMaple

A static recompilation of the original MapleStory GMS v083 client.

Targets macOS (arm64) and web browsers with WebAssembly and WebGPU.

## Web download

[Download ReMaple Web](https://github.com/MapleRecompile/ReMaple/releases) from Releases once available. Choose `ReMaple-web.zip`. Extract it, edit `config.json` and run `start.bat` on Windows or `sh start.sh` on macOS and Linux. You need Node.js 22.12+, Chrome with WebGPU and the [17 WZ files](#required-wz-files). See the [quick start](tools/s10/package/README.md).

## How to Build

Build both targets from the same versioned C++ sources. No game installation, disk image or WZ file is needed to compile. See [toolchain setup](tools/s9/README.md) for prerequisites. Run the following commands from the repository root.

### macOS arm64

```sh
python3 tools/s9/bootstrap.py macos-arm64
./build.sh macos-arm64
```

### WebAssembly (Wasm)

Activate Emscripten first.

```sh
python3 tools/s9/bootstrap.py wasm
./build.sh wasm
```

## How to Play

### Required WZ files

Both clients need **17 WZ files**. Start with a GMS v083 installation. [P0nk/Cosmic-client](https://github.com/P0nk/Cosmic-client/tree/main) provides the original installer and [12 Cosmic replacements](https://github.com/P0nk/Cosmic-client/tree/main/cosmic-wz). Use Git LFS when cloning, or download the raw files individually.

| Source | Files |
| --- | --- |
| Keep from GMS v083 | `Base.wz`, `Effect.wz`, `Morph.wz`, `Sound.wz`, `TamingMob.wz` |
| Replace for Cosmic | `Character.wz`, `Etc.wz`, `Item.wz`, `List.wz`, `Map.wz`, `Mob.wz`, `Npc.wz`, `Quest.wz`, `Reactor.wz`, `Skill.wz`, `String.wz`, `UI.wz` |

### macOS

```sh
python3 tools/s5/run-native.py --source-build --client-dir /path/to/wz
```

### Browser

```sh
npm ci --prefix tools --ignore-scripts
node tools/s9/serve.mjs --online
```

Select the 17 WZ files in Chrome. The local launcher uses a temporary browser profile and removes it on exit.

Both clients default to `127.0.0.1:8484`. [Configure your server](platforms/wasm/README.md#login-server-configuration) before logging in.

For packaging and release setup see [Web CI](tools/s10/README.md).

## Project Structure

| Directory | Contents |
| --- | --- |
| [runtime/](runtime/) | Shared C++ runtime and WZ resource loading |
| [backends/](backends/) | Graphics, audio, input, and networking |
| [platforms/wasm/](platforms/wasm/) | WebAssembly build scripts and platform support |
| [web/](web/) | Browser UI, WebGPU renderer, and workers |
| [profiles/](profiles/) | Client and server configuration |
| [generated/](generated/) | Translated C++ sources, memory initializers and source maps |
| [tools/](tools/) | Recompilation, build, and test tools |
| [tests/](tests/) | Reference data and regression scenarios |
| [docs/](docs/), [plan/](plan/), [reports/](reports/) | Design decisions, roadmap, and test results |
