# 0002 主翻译框架与宿主后端

状态为 S1 已采纳。采用 **recomp-kit** 作为 S2 的主翻译器。macOS Native 使用 Apple Clang 和 **Metal**，浏览器使用 Emscripten、专用 Worker、Asyncify 和 **WebGPU**。

| 验证 | recomp-kit | cricket07-browser |
|---|---|---|
| 原版整数切片 | Native 与 Chrome Wasm 各 1,985/1,985，含 15 次除零 | Native 与 Chrome Wasm 各 1,985/1,985，含 15 次除零 |
| x87、字符串指令、Win32 间接调用及回调 | 两端各 44/44 | 两端各 44/44 |
| 可观测状态 | 原版整数切片比较正常及异常 EIP，覆盖定义的 AF | 正常返回 EIP 与 AF 未由该候选的探针导出，异常位置和 ESP 仍比较 |

两套候选使用原始 PE 指令和固定版本的上游翻译器，各自生成同一份可同时编译到 Native 和 Wasm 的 C。未复用已有标题的补丁。两者均通过已执行用例，recomp-kit 的 guest EIP、AF、导入跳板和按模块分发更贴合本项目的诊断与 Loader 契约。S2 固定该候选，保留 Cricket 用作比较。[recomp-kit 固定版本](https://github.com/veritr1x/recomp-kit/tree/4a7da07447e59f02491484c17e4b35543f50f3dd) · [Cricket 固定版本](https://github.com/Dhaiwat10/cricket07-browser/tree/7faa180f9ea9f35e1cc7310973906a339310e7fa)

Metal 和 WebGPU 用同一命令顺序创建纹理、上传相同的 RGBA8 数据、绘制并读回，两端 64 字节均与独立期望一致。S4 按相同方法对比 D3D8 实际命令序列。仍需验证具体的混合、采样、输入、WZ 和音频路径。

S1 用回环 WSS 网关读到了 VPS 的 v83 握手并正常关闭。正式部署地址、登录、频道迁移和流控属于 S7。S2 仍需验证全映像 CFG、分发表和未知目标，S3 仍需推进原版启动链并验证 DLL、SEH 和线程行为。[整数报告](../../reports/s1-slice-differential.json) · [综合报告](../../reports/s1-validation.json)
