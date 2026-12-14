# S6 login and item hover replay

The login screen originally ran at about 100 FPS, but mouse input polled during a message wait did not wake the guest promptly. The revised wait path keeps the latest pointer position, accumulates relative movement and coalesces duplicate hover events in a frame. It flushes movement before key events and other input. Dragging bypasses hover throttling.

Moving between items updates the tooltip. This change optimizes compiled tooltip code, Canvas ARGB4444 blending and entry tracing. It also shortens waits when background preloading yields. The blend path passed 8,192 differential cases against the original translated function.

## Native measurements

The [replay](../tools/README.md#s6-login-and-item-hover-replay) injected movement through a FIFO. Dispatch counts cover WM_MOUSEMOVE. Frame intervals come from successive S5_PRESENT_TIME records. The test does not measure hardware-to-display latency. The baseline native.__tpdqth also sampled the program counter, which may have added overhead. The optimized run native.r44polm4 exited normally with code 0. The replay neither clicked nor used items.

| Scenario | Build and run | Dispatches | FPS | P95 ms | Maximum interval ms |
|---|---|---:|---:|---:|---:|
| Login, 600 moves at 8 ms intervals | Baseline | 111 | 100.1 | 16.67 | 16.67 |
| Login | Optimized | 553 | 99.1 | 16.67 | 16.67 |
| Use tab, 40 moves at 190 ms intervals | Baseline | 40 | 50.4 | 25.00 | 75.00 |
| Use tab | Optimized 1 | 40 | 60.2 | 25.00 | 58.33 |
| Use tab | Optimized 2 | 40 | 60.9 | 25.00 | 58.33 |
| Rapid slot changes, 320 moves at 16 ms intervals | Baseline | 148 | 39.8 | 41.67 | 83.33 |
| Rapid slot changes | Optimized 1 | 248 | 41.3 | 33.33 | 33.33 |
| Rapid slot changes | Optimized 2 | 169 | 27.5 | 41.67 | 1333.32 |
| Rapid slot changes | Optimized 3 | 249 | 41.6 | 33.33 | 75.00 |
| Rapid slot changes | Optimized 4 | 244 | 41.1 | 33.33 | 41.67 |
| Rapid slot changes | Optimized 5 | 253 | 42.7 | 33.33 | 58.33 |
| Rapid slot changes | Optimized 6 | 239 | 39.9 | 33.33 | 66.67 |

The second rapid slot test had a 1.33-second display interval. A nearby S6_LONG_FRAME record showed 1058.17 ms, reads=0 and ops=10720093. The evidence does not establish the cause. The next four runs had no comparable stall. P95 for ordinary hover stayed at 25 ms, so long frames remain despite higher average FPS.
