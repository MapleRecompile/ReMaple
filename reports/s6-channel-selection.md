# S6 channel selection regression

2026-12-12 on macOS ARM64, Scania CH.1. Both runs used the same account and character list and stopped at character selection before entering a map.

The previous build read the quest manager at `00a02deb` to write the context. The last six recorded waits took 0.438–5.496 seconds. The new build keeps the original write instruction, stages the latest value in guest memory while the quest table loads, then publishes it when initialization finishes. Reads that consume the table and calls to the destructor still synchronize.

The final native build has SHA-256 `497ead76165abcf3c1fbc3096bb0ba43e56f5cd90a4ef6154b258d5ed52ccf8e`. Both runs enabled skill and quest preloading and the channel write optimization. Only appearance preloading varied. One sample per configuration cannot establish a stable average.

| Metric | Appearance preload off | On by default |
|---|---:|---:|
| Waits triggered by the channel write | 0 | 0 |
| Display frame interval when sending the request | 41.69 ms | 16.66 ms |
| Longest guest frame interval during character selection | 497.24 ms | 353.12 ms |
| Archive reads in that frame | 60,371 | 12,074 |
| Launch to first sampled login screen | 23.32 s | 23.82 s |
| Total background load time including scheduling waits | 29.21 s | 34.63 s |

Both runs sent the channel request before the quest table finished loading, then logged `staging`, `published` and `S6_WZ_WARM_DONE`. The default configuration prefetched 12 appearance directories. Character selection still had a long frame of about 0.35 seconds. Screenshot frequency and machine load affect the first login sample, so this test cannot rule out a startup regression.

[Replay commands and metric definitions](../tools/README.md#s6-channel-selection-timing) · [Check script](../tools/s6/check-channel.py)
