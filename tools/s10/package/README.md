# ReMaple Web

Use Node.js 22.12 or newer and a recent desktop Chrome with WebGPU enabled.
The WebSocket dependency is included. No compiler, npm install, original executable
or Windows installation is needed. The Cosmic game server runs separately.

1. Extract the entire ZIP to a writable folder.
2. Edit `config.json` before starting. Set `server.host` to the trusted Cosmic IPv4
   address and `server.port` to its login port (default 8484). The optional
   `server.channelPorts` list defaults to [7575, 7576] for channels 1 and 2.
   Add the other channel ports in order if needed. Cosmic must advertise the
   same IP and ports. The gateway rejects unlisted destinations.
3. On Windows, double-click `start.bat`. On macOS or Linux, run `sh start.sh`
   from the extracted directory. Keep the terminal open. If your default
   browser lacks WebGPU, open http://127.0.0.1:8080/ in Chrome.
4. Choose all 17 GMS v083 WZ files together and click **Start game**.
   Allow at least 3 GB of free browser storage. The initial import can take time.
5. Close the game and press Ctrl+C in the terminal to stop. Restart after
   editing settings. Use the same browser profile and local port each time.
   Click **Start game** without selecting files to reuse the cached archives.
   Select a replacement WZ with its original name to update it.

Required files (each with the .wz extension) are Base, Character, Effect, Etc,
Item, List, Map, Mob, Morph, Npc, Quest, Reactor, Skill, Sound, String, TamingMob and UI.

If the port is busy, stop the other launcher or change `web.port`. A different
origin, private browsing or cleared storage requires another import. For missing
files, select the indicated archives and retry. If login fails, check that Cosmic is
running and verify the login and channel configuration. Only connect to a
trusted server. The loopback gateway does not encrypt the remote TCP connection.
Never expose the local listener to the network. Use `--no-open` for manual launch.

This independent project uses recomp-kit (see licenses/recomp-kit), zlib
by Jean-loup Gailly and Mark Adler, and ws (see server/node_modules/ws/LICENSE).
The game and original assets remain the property of their respective owners.
