# S9 clean builds

Both checkouts used commit `1a58db317b4d94c2261b9b7b6cf04442a537a862` on Apple silicon. See the [native log](macos-arm64.log), [browser log](wasm.log) and [reproduction instructions](../../tools/s9/README.md). Each log retains the command, tool versions, sampled progress and SHA-256 digests. The second version number is Ninja.

Each local clone had separate empty build and module directories. Recomp-kit and the Wasm zlib sources were staged and verified before compilation. The sandbox denied network access and reads of the original working tree. There were no game or Windows inputs in either checkout. The driver was edited while both builds ran. The links succeeded but the running shell failed reading the changed script afterwards. We reran the entire post-link verification section against the same untouched outputs before providing any archives.

| Target | Offline build and verification | Runtime smoke test after both checks |
| --- | --- | --- |
| macOS | 1,032 commands, Mach-O arm64 confirmed with file and lipo | The source launcher mounted only the 17 WZ files. The client logged into a loopback Cosmic instance, displayed the character screen, entered the first field and exited successfully. |
| Wasm | 1,039 commands, WebAssembly.validate passed | Chrome loaded the paired JS and Wasm through the WebGPU timing host. The first session imported the same 17 WZ files, displayed the intro and entered the same field. |

The browser timing host instruments the page and supplies local fixture inputs. No game files or test credentials are part of these logs. Keep the build artifacts and derived sources private pending the rights review described in the build instructions.

The logs describe the pre-publication test artifacts. Publication normalized three embedded login addresses to loopback. The updated source and payload digests were verified separately. Rebuilding will produce different artifact hashes.
