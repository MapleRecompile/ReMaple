![ReMaple running in Chrome with the inventory, skills, equipment and quest windows open](docs/images/web-client.png)

# ReMaple

A static recompilation of the original MapleStory GMS v083 client.

Targets macOS (arm64) and web browsers with WebAssembly and WebGPU.

## How to Build

Build both targets from the same versioned C++ sources. No game installation, disk image or WZ file is needed to compile. See [toolchain setup](tools/s9/README.md) for prerequisites. Run the following commands from the repository root.

### macOS arm64

```sh
python3 tools/s9/bootstrap.py macos-arm64
./build.sh macos-arm64
```

### WebAssembly (Wasm)

Activate Emscripten 7.0.5 first.

```sh
python3 tools/s9/bootstrap.py wasm
./build.sh wasm
```

## How to Play

### Required WZ files

Keep all **17 WZ files** together in any local folder. Start with a GMS v083 installation. [P0nk/Cosmic-client](https://github.com/P0nk/Cosmic-client/tree/main) provides the original installer and [12 Cosmic replacements](https://github.com/P0nk/Cosmic-client/tree/main/cosmic-wz). Use Git LFS when cloning, or download the raw files individually.

| Source | Files |
| --- | --- |
| Keep from GMS v083 | `Base.wz`, `Effect.wz`, `Morph.wz`, `Sound.wz`, `TamingMob.wz` |
| Replace for Cosmic | `Character.wz`, `Etc.wz`, `Item.wz`, `List.wz`, `Map.wz`, `Mob.wz`, `Npc.wz`, `Quest.wz`, `Reactor.wz`, `Skill.wz`, `String.wz`, `UI.wz` |

### Download `ReMaple-web.zip`

Download `ReMaple-web.zip` from [GitHub Releases](https://github.com/MapleRecompile/ReMaple/releases).

### Configure `config.json`

Open `config.json` in the extracted folder. The defaults connect to a Cosmic server running on your computer.

```json
{
  "server": {
    "host": "127.0.0.1",
    "port": 8484,
    "channelPorts": [7575, 7576]
  },
  "web": { "port": 8080 }
}
```

- Set `server.host` to the Cosmic server’s IPv4 address and `server.port` to its login port.
- List `server.channelPorts` in channel order. The IP and ports must match those advertised by Cosmic.
- Change `web.port` if the local browser port is already in use.

Save the file and restart the launcher after any changes.

### Start the game

Install [Node.js](https://nodejs.org/) 22.12 or newer and use desktop Chrome with WebGPU enabled.

1. On **Windows**, double-click `start.bat`. On **macOS or Linux**, run `sh start.sh` in the extracted folder.
2. Keep the terminal open. If Chrome doesn’t open automatically, visit [http://127.0.0.1:8080/](http://127.0.0.1:8080/) in Chrome. Use your configured `web.port` if you changed it.
3. Select all 17 WZ files together and click **Start game**. On later visits with the same browser profile and port, click **Start game** to reuse the cached files.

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
