# v083 support matrix

This page tracks S6 regression coverage for the native development build. The scenarios use pinned versions of `MapleStory.exe`, the WZ files and recomp-kit. The skill and equipment candidates come from a pinned commit of the Cosmic v083 reference source. See the [S6 scenario report](../reports/scenario-results.json) for in-game results.

The user reported no obvious problems in manual tests of representative gameplay, item operations, the v083 interfaces and skills at each advancement along 13 job paths. The [S6 checklist](../plan/MapleStory-v083-static-recompilation-plan.md) marks these three items complete based on that report. The feedback did not include per-skill records or server settings for individual interfaces. The table distinguishes available evidence from pending comparisons.

| Category | Initial regression scenarios | Current coverage |
|---|---|---|
| Online play | Login, character selection, map entry, channel changes and return | Tested Scania CH.1 → CH.2 → CH.1. The isolated server supports PIN and PIC login. |
| Movement and maps | Walking, jumping, climbing, map mechanisms and round trips | S5 verified basic movement and portals. S6 adds the ladder and portal in Terrace Hall. |
| Combat | First through fourth job skills across 13 paths, monster actions, resource use and cooldowns | Switched through 45 job stages. All 29,885 integer skill-level fields matched between the pinned WZ files and Cosmic. Verified first-job Magician skill allocation, prerequisites, Magic Guard and Energy Bolt. Level 1 Magic Claw consumed 10 MP on both XP and native. Retested damage, death and revival with a regular character. Individual skill effects and monster aggression still need comparison. |
| UI | All v083 interfaces, including Cash Shop, Trade, Menu, ShortCut, key bindings and the quick bar | Scenarios cover 129 original UI resources. The isolated Cash Shop passed preview, wish list, simulated purchase, gifting and return to the map. Tested entering and leaving the isolated MTS and opening all eight ShortCut entries. Both native and XP completed item transfers and returns between players. |
| Resources | WZ reads, animation, sound effects and cleanup on map changes | Reuse the S4 WZ and media baseline and record new paths by scenario. |
| Errors | Wrong password, refusal or disconnection, missing files, version failure, exit and isolated server restart | Tested a wrong password, exit after three TCP refusals, acknowledgment and exit with Base.wz missing, version mismatch, retry and normal exit after an in-map disconnect, and login after server restart. |
| Stability | 60 minutes of repeated gameplay and map changes | All 120 sampled map frames matched expectations. The client exited normally. Texture and audio object counts stabilized after warmup. One socket remained active. The report identifies the build covered by the replay. |

The Cygnus Knights, Evan and full browser online regression tests are tracked separately. Update release support after S6.

Trade covers MTS on the bottom bar, player trading and the Cash Trading Room where available. Every Menu and ShortCut entry has its own scenario. See the [S6 UI scenarios](../tests/scenarios/s6-ui.json) for all groups and expected behavior.

The isolated MTS opens both Wanted and Auction. The pinned Cosmic server lacks transaction handlers for buy requests and auctions. S6 still checks opening and leaving both pages and the fixed-price trades the server supports. [Cosmic MTS handler](https://github.com/P0nk/Cosmic/blob/fec53bc7714dc0f1ae3f50b2986cdf2727e0912a/src/main/java/net/server/channel/handlers/MTSHandler.java#L194-L398)
