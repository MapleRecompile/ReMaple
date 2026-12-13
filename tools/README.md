# 项目工具

## S0 工具

从项目根目录运行。工具读取相邻 `retro-gaming-site` 的原始镜像和站点运行时，并把报告写入本项目。XP 参考页通过只读 HTTP Range 请求挂载客体磁盘，客体写入位于该次运行的内存覆盖层。

| 工具 | 位置与来源 |
|---|---|
| 7-Zip 26.00（macOS arm64） | `bin/7zz`，复制自本机 Homebrew 的安装 |
| pefile 2024.8.26 | `vendor/`，PyPI wheel 安装时按 `requirements-s0.txt` 核验 SHA-256 |
| ws 8.23.2 | `node_modules/ws`，npm 版本和完整性字段见 `package-lock.json` |
| Python 3.11+、Node.js 22+、Chrome | 使用开发机上已有的解释器与浏览器 |

从 Git 检出后，先在项目根目录准备本机工具与依赖。XP 探针与采集器的重建命令见下文。

```sh
mkdir -p tools/bin tools/vendor
cp "$(command -v 7zz)" tools/bin/7zz
python3 -m pip --no-cache-dir install --require-hashes --only-binary=:all: \
  --target tools/vendor -r tools/requirements-s0.txt
npm ci --prefix tools --cache tools/.npm-cache --ignore-scripts --no-audit --no-fund
```

```sh
python3 tools/audit-s0.py
node tools/run-xp-reference.mjs
node tools/run-xp-reference.mjs --online
node tools/run-xp-reference.mjs --online --graphics-kit
node tools/run-xp-reference.mjs --online --system32-test
node tools/run-xp-reference.mjs --online --trace
```

首次运行生成或刷新输入锁、文件/PE 清单和 v64 资产哈希。XP 默认离线冷启动。`--online` 在同机回环地址开启 WISP，仅向 profile 指定的 VPS IP 建立 TCP 连接。日志记录请求的端口、连接状态和字节数。

XP 启动后在宿主终端输入 `status` 保存状态、`shot NAME` 保存画面、`run COMMAND` 发送 Windows「运行」命令、`quit` 关闭参考机。Windows 桌面和游戏盘就绪后，可用 `run cmd /k cd /d D:\maplestory\mapleStory-client & MapleStory.exe` 冷启动游戏进程。若没有 D 盘，先检查 XP 的实际驱动器号。账号凭据在游戏窗口输入。

`--graphics-kit` 额外挂载包含现有站点 `d3d8.dll` 与 `v86gl.sys` 的虚拟 CD。复测时记录 `sc query v86gl` 和 D3D 计数；需要应用本地代理时，在客体中复制 DLL 到 `MapleStory.exe` 同目录，写入随本次会话结束而清除。

`--system32-test` 使用项目方此前的 XP 部署位置。XP 桌面和游戏盘就绪后，在宿主终端输入 `run cmd /k E:\system32.cmd`，其中 `E:` 是虚拟 CD 的盘符。脚本在客体覆盖层启用驱动，复制代理到 `System32\dllcache` 和 `System32`，逐字节比对两份副本，然后启动 `MapleStory.exe`。指定 `GMSv83_4GB.exe` 参数可复测另一启动文件名。本次模式的状态文件为 `tests/baseline/xp/system32-proxy-status.json`。

在客体中运行 `E:\xpmod.exe` 可查看实际游戏进程、D3D8 和 Gr2D DLL 的装载路径。随 CD 提供的探针只依赖 XP 自带的 KERNEL32、USER32。可在项目根目录重建。

```sh
i686-w64-mingw32-gcc -Wall -Wextra -Werror -Os -s -ffreestanding -nostdlib \
  -Wl,-e,_start@0,--major-subsystem-version,5,--minor-subsystem-version,1 \
  -o tools/bin/xpmod.exe tools/xp-modules.c -lkernel32 -luser32
```

## 采集 S0 运行时记录

XP 桌面和游戏盘就绪后，在宿主终端输入 `mark launch`，再输入 `run cmd /k E:\system32.cmd MapleStory.exe trace`。按实际界面切换记 `mark login`、`mark channel`、`mark enter-map`、`mark move` 和 `mark exit`。虚拟 CD 盘符以 XP 实际值为准。

退出游戏并确认采集器已结束后，在宿主标记 `mark export-only`，再从 XP 将 `C:\S0TRACE.TSV` 复制到游戏盘根目录的 `D:\S0TRACE.TSV`。该文件只写入临时覆盖层。宿主执行 `status`、`trace-file` 和 `quit` 保存结果。导出脚本只返回记录文件，各报告的 WZ 统计跳过导出阶段。

```sh
python3 tools/summarize-s0-runtime.py
```

调试事件记录每次映像装载及卸载，哈希来自实际映像文件句柄，必要时按 XP 返回的装载路径读取。EIP 使用 XP 线程上下文采样，页哈希来自同次采样读取的进程地址空间。WZ 记录来自虚拟 IDE 的宿主读取请求，用逐文件哈希验证过的 FAT32 文件区间映射回 WZ 文件和偏移。该记录覆盖宿主看到的读请求及来宾预读，XP 缓存命中和每一次进程读 API 调用需要另行观测。

```sh
i686-w64-mingw32-gcc -Wall -Wextra -Werror -Os -s -ffreestanding -nostdlib \
  -Wl,-e,_start@0,--major-subsystem-version,5,--minor-subsystem-version,1 \
  -o tools/bin/xptrace.exe tools/xp-trace.c -lkernel32 -luser32 -lpsapi -ladvapi32 -lgcc
```

## 复跑 S1

从项目根目录运行。S1 使用项目内的固定 Python wheel、候选仓库、Emscripten SDK 和 S0 的 `tools/bin/7zz`。宿主提供 Apple Clang、Swift、i686 MinGW、Python、Node.js、Chrome 和 OpenSSL。工具构建目录为 `tools/bin/s1`，第三方工具目录为 `tools/vendor`。

首次准备 S0 依赖后，再安装 S1 的 macOS ARM64 wheel 和两个候选。

```sh
python3 -m pip --no-cache-dir install --require-hashes --only-binary=:all: \
  --target tools/vendor -r tools/requirements-s1.txt
git clone https://github.com/veritr1x/recomp-kit.git tools/vendor/recomp-kit
git -C tools/vendor/recomp-kit checkout --detach 4a7da07447e59f02491484c17e4b35543f50f3dd
git clone https://github.com/Dhaiwat10/cricket07-browser.git tools/vendor/cricket07-browser
git -C tools/vendor/cricket07-browser checkout --detach 7faa180f9ea9f35e1cc7310973906a339310e7fa
git clone https://github.com/emscripten-core/emsdk.git tools/vendor/emsdk
(cd tools/vendor/emsdk && ./emsdk install 6.0.0 && ./emsdk activate 6.0.0)
```

在本机终端运行下列命令。当前 Codex 默认沙盒中，Unicorn JIT 和 Metal 需要宿主访问。可以用 `S1_CC`、`S1_EMCC`、`S1_CHROME` 指定已有工具。

```sh
export PYTHONDONTWRITEBYTECODE=1
python3 tools/s1/run.py build
python3 tools/s1/extended.py
swiftc -g -module-cache-path tools/bin/s1/swift-cache \
  tools/s1/render-metal.swift -o tools/bin/s1/render-metal
tools/bin/s1/render-metal tests/corpus/abi/render.json > tools/bin/s1/metal.json
node tools/s1/run-browser.mjs --online
python3 tools/s1/report.py
```

`--online` 启用一次性回环 TLS 网关，只连接 profile 中的登录端并接收服务端 hello。改用 `--full` 可离线运行 CPU、ABI 和图形验证，生成的报告会标记网络未执行。构建每次校验 EXE SHA-256。原始 PE、反汇编、生成的 C、Wasm 和原始对照记录留在忽略的构建目录。

## 复跑 S2

S2 沿用项目内的 recomp-kit、Capstone、Unicorn、pefile 和 Emscripten SDK。另需官方 Ghidra 12.0.4，放入 `tools/vendor`。当前宿主使用 JDK 21、Apple Clang、i686 MinGW 和 Node.js。[Ghidra 12.0.4 发布和 SHA-256](https://github.com/NationalSecurityAgency/ghidra/releases/tag/Ghidra_12.0.4_build)

```sh
curl --fail --location \
  --output tools/vendor/ghidra_12.0.4_PUBLIC_20260303.zip \
  https://github.com/NationalSecurityAgency/ghidra/releases/download/Ghidra_12.0.4_build/ghidra_12.0.4_PUBLIC_20260303.zip
printf '%s  %s\n' c3b458661d69e26e203d739c0c82d143cc8a4a29d9e571f099c2cf4bda62a120 \
  tools/vendor/ghidra_12.0.4_PUBLIC_20260303.zip | shasum -a 256 -c -

export PYTHONDONTWRITEBYTECODE=1
python3 tools/s2/analyze.py
python3 tools/s2/verify.py
python3 tools/s2/evidence.py
```

`analyze.py` 固定 Ghidra 分析选项，校验磁盘镜像和主程序的 SHA-256，导入已核对的真实切片入口与跳转表目标，再导出地址元数据。已完成全新分析时，`--reexport` 可以复用本地数据库。数据库、日志和验证二进制位于 `tools/bin/s2`。可用 `S2_JAVA_HOME`、`S2_CXX` 和 `S2_EMXX` 指定工具路径。当前默认沙盒下执行 Unicorn JIT 需要宿主权限。

`verify.py` 在两个空目录中重新生成同一组 C++ 分片，并以 `-O0` 和 `-O2` 分别运行 Native 与 Node.js 中的 Wasm。生成 C++ 代码留在本地 `generated/`，Git 保存分发表、source map 和构建哈希。失败记录带模块身份、代码版本、guest PC、目标、通用寄存器和栈字节。

`evidence.py` 对照 Ghidra、PE、S0 的 XP 记录和 Unicorn 的精确控制流轨迹。完整 Ghidra JSON 留在本地 `analysis/`。函数、块与 CFG 的 VA 都相对于首选加载基址记录。函数和块范围的结束地址为开区间；CFG 行依次记录块首地址、来源指令地址、目标地址和流类型。vtable 和 SEH 识别标为候选，S0 采样 EIP 标为位置证据，闭合切片另有精确边证据。[静态分析清单](../reports/s2-analysis-manifest.json) · [生成验收](../reports/generation-manifest.json)

## 复跑 S3 启动探针

先完成 S2 的 Ghidra 导出。S3 复用项目内的 recomp-kit 和 Ghidra、S0 的镜像清单以及已经采集的 XP 字符分类与大小写 fixture。系统 DLL 的导出表取自同一 XP 镜像，并逐个与 S0 的实际加载哈希核对。`kernel32.dll` 另有只读 PE 映射，供原版客户端自行查询导出表。所需的 DLL、WZ、生成代码、Native 二进制和日志位于 `tools/bin/s3`。各原版文件从锁定镜像提取并核验哈希。

```sh
export PYTHONDONTWRITEBYTECODE=1
python3 tools/s3/prepare-modules.py --resources
python3 tools/s3/stage-client.py
python3 tools/s3/runtime-tests.py
python3 tools/s3/startup.py --resources --online --main-crt-tables --limit 83000 --dll-limit 20000 --passes 14
python3 tools/s3/report.py --require-acceptance
```

`--resources` 构建带静态 DLL 和资源 DLL 的严格 Native 探针。每条执行到的指令都与重定位后的原始字节核对。未知导入、未知 PC 和异常返回地址会终止当前探针并保留客体寄存器和栈。可复现的入口候选保存在 `runtime/v083/boot-seeds.json`，其校验字段固定主程序和各辅助模块的身份及加载基址。`--online` 只允许探针连接 profile 中的 Cosmic 登录端点。离线运行可复测连接失败路径。

如需重采 XP 字符集对照，先构建探针，再启动现有 XP 参考环境。在 XP 桌面打开命令提示符，执行光驱中的 `S3NLS.EXE`。探针仅把结果写入游戏盘的临时覆盖层。待文件出现在 `D:\S3NLS.BIN` 后，在宿主执行 `trace-file`，再在另一终端运行 `python3 tools/s3/nls-data.py --import-xp`。

```sh
mkdir -p tools/bin/s3
i686-w64-mingw32-gcc -Wall -Wextra -Werror -Os -s -ffreestanding -nostdlib \
  -Wl,-e,__start,--major-subsystem-version,5,--minor-subsystem-version,1 \
  -o tools/bin/s3/s3nls.exe tools/s3/xp-nls.c -lkernel32
node tools/run-xp-reference.mjs --nls-test
```

短缓冲区对照可用相同命令编译 `tools/s3/xp-short-nls.c`。导出的二进制包含四个小端 DWORD，随后是 16 个调用后的缓冲字节。已采集的输入、错误码与缓冲区见 [XP 短缓冲区对照](../tests/corpus/abi/s3-xp-short-nls.json)。

## 复跑 S4 Native 客户端

S4 使用 macOS 的 Metal、SDL3 和 S3 已锁定的 XP 与游戏镜像。`--media` 复用原版资源 DLL，并额外翻译 `Gr2D_DX8.dll`、`Sound_DX8.dll` 和 `WzFlashRenderer.dll`。WZ 档案映射到独立的只读客体地址区。CP1252 转换数据从锁定的 XP `c_1252.nls` 提取，校验后生成到本地工具目录。

```sh
export PYTHONDONTWRITEBYTECODE=1
python3 tools/s3/stage-client.py
python3 tools/s3/prepare-modules.py --media
mkdir -p tools/bin/s4/window-frames
V083_FRAME_DUMP_DIR="$PWD/tools/bin/s4/window-frames" \
python3 tools/s3/startup.py --media --window --online --main-crt-tables \
  --limit 95000 --dll-limit 21000 --passes 18
```

原版文件、生成代码、启动日志、帧和 WAV 输出均保存在项目内的 `tools/bin`。`--window` 显示实际 Native 窗口。省略它时，Metal 在离屏目标运行。`V083_FRAME_DUMP_DIR` 将每 30 帧保存为 PPM。复跑输入场景时，可将 `V083_INPUT_SEQUENCE` 设为项目内的空文件。待登录画面出现后，依次追加 `click 480 245`、`text`、`key 43`、`text`、`blur`、`focus`，每行一个命令。`text` 将测试字符串 `s4probe` 发到 SDL 队列。第二次输入应出现在密码框并显示掩码。原版消息和画面证据记录在 Native 启动报告中。[交互验收](../reports/s4-native-startup.json)

Native 窗口会在原版首帧前创建。S4 冷启动复测中，前 30 帧的第一张截图在窗口打开约 129–147 秒后生成，随后才淡入 Nexon 标志。日志中的 `S4_INSTRUCTION_PROGRESS` 表示客体指令仍在执行和校验，`S4_METAL_PRESENT` 表示 Metal 已提交可显示的帧。设置 `V083_FRAME_DUMP_EVERY=1` 可逐帧输出，便于对照片头。[XP 与 Native 片头](../reports/s4-intro-comparison.json)

关闭窗口复测读取相同 profile。先完成上面的 Native 构建，再运行以下命令。它在原版登录场景捕获帧后向 SDL 发出关闭事件，并记录原版 `WM_CLOSE`、`PostQuitMessage`、`ExitProcess(0)` 和宿主退出状态。完整输出保存在 `tools/bin/s4/shutdown`。[Native 退出验收](../reports/s4-native-shutdown.json)

```sh
python3 tools/s4/native-shutdown.py
```

WZ 文件 ABI 探针比对原版镜像的 FAT 区段，覆盖混合大小写路径、跨块 seek、`Sound.wz` 片段、只读映射生命周期和缺失文件。[WZ 文件 ABI](../reports/s4-wz-file-abi.json)

```sh
cmake -S runtime -B tools/bin/s4/checks -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build tools/bin/s4/checks --target v083-wz-probe
python3 tools/s4/wz-probe.py
```

同一三角形场景在 XP 的 D3D8 代理与 Native Metal 比对像素。Native 另外验证 RGB565 的客体 pitch、打包值及回读。XP 探针用 MinGW 编译 `tools/s4/xp-d3d8-probe.c`，通过 `tools/run-xp-reference.mjs --render-probe --system32-test` 装入参考环境。完成 S0 的代理安装后执行光驱中的 `S4D3D.EXE`，再用 `trace-file` 导出样本。[D3D8 像素对照](../reports/s4-d3d8-fixture.json)

在同一 Native 构建上单独验证原版 MSS32 的混音环形缓冲区。探针调用原版 AIL 入口，校验短测试音的时长和频率。[MSS32 PCM 对照](../reports/s4-miles-audio.json)

```sh
python3 tools/s4/miles-evidence.py --prepare
s3_root="$PWD/tools/bin/s3"
s4_root="$PWD/tools/bin/s4"
(cd "$s3_root" && RECOMP_REGISTRY="$s4_root/miles-registry.json" \
  V083_AUDIO_CAPTURE="$s4_root/miles-tone-native.wav" \
  "$s4_root/native/bin/v083-startup" --s4 --audio-probe "$s4_root/miles-tone.wav" \
  "$s3_root/client/MapleStory.exe" "$s3_root/xp/kernel32.mapped")
python3 tools/s4/miles-evidence.py
```

## 复跑 S4 浏览器音频

浏览器探针使用项目内的 Emscripten 和锁定 recomp-kit。输入取自 Native S4 验收的 `tools/bin/s4/login-acceptance/input.wav`，构建脚本校验该文件的 SHA-256 后截取原版标题和片头音乐。真实浏览器鼠标事件解锁 AudioContext，AudioWorklet 输出用于检验循环、音量、两个短测试音和场景换轨。组件代码与结果见 [浏览器音频验收](../reports/s4-browser-audio.json)。

```sh
python3 tools/s4/build-browser-audio.py
node tools/s4/run-browser-audio.mjs
```

## 复跑 S5 Native 联机

复用 S4 构建和锁定镜像。重新生成时使用 S4 的 `--media --online` 参数，以加入联机阶段实测的入口和已解析的跳转表。登录和频道端点取自同一 profile，原版负责游戏协议。截图、运行日志和本地客体注册表保存在 `tools/bin/s5`。

```sh
cmake --build tools/bin/s4/native --target v083-startup
python3 tools/s5/run-native.py
```

可直接操作 Native 窗口，也可在第二个终端执行 `python3 tools/s5/input.py --login`，通过隐藏提示输入测试账号。自动输入使用本机 FIFO。运行记录保留网络事件和字节数。

复测场景计数时，使用 `V083_TRACE_S5_SCENARIOS=1 python3 tools/s5/run-native.py` 启动。每个场景开始前发送标记，例如 `python3 tools/s5/input.py 'scene movement' 'key 79 down'`。用 `key 79 up` 释放方向键。正常退出或收到严格运行时停止记录后，执行 `python3 tools/s5/summarize-scenes.py <运行目录>/startup.log`。汇总按相邻标记取差值，原版 DLL 的 AOT 分发、平台占位调用和气泡刷新替代路径分别统计。

窗口模式保留原版管理器和初始化函数。首帧成功提交后，技能和任务表由客体协作线程依次加载。怪物图鉴、宠物和制作表仍按需初始化。设置 `V083_NO_INTRO_PRELOAD=1` 恢复首次读取时加载，`V083_EAGER_WZ=1` 恢复原版启动顺序。设置 `V083_TRACE_WZ_PRELOAD=1` 可记录预加载调用耗时及部分 WZ 路径。

`S5_WZ_DEFER`、`S5_WZ_DEMAND` 和 `S5_WZ_READY` 分别记录排队、开始和完成。`S6_WZ_WARM_START` 到 `S6_WZ_WARM_DONE` 包含让给前台的时间。`S6_WZ_JOIN` 记录消费或析构时的剩余等待，提前退出可能出现 `S6_WZ_WARM_CANCELLED`。

```sh
mkdir -p tools/bin/s5
c++ -std=c++20 tools/s5/tcp-probe.cpp backends/network/native-tcp.cpp -o tools/bin/s5/tcp-probe
tools/bin/s5/tcp-probe
```

## 复跑 S6 回归

`tests/scenarios/s6-skill-routes.json` 记录职业、装备和消耗品。`tests/scenarios/s6-ui.json` 记录界面入口和检查行为。`index-wz.mjs` 从锁定 WZ 读取界面目录、技能 ID 与各级技能整数属性，结果写入 `tools/bin/s6`。`catalog.py` 核对锁定客户端与 `tools/vendor/cosmic-s6` 的固定提交，再比较技能数据。技能施放和效果另有游戏内复测记录。

```sh
npm install --prefix tools/vendor/s6-wz --cache tools/.npm-cache --ignore-scripts --no-audit --no-fund --save-exact @tybys/wz@1.7.1
node tools/s6/index-wz.mjs
python3 tools/s6/catalog.py
python3 tools/s6/check-input-errors.py
```

启动 Native 场景计数后，可用 `python3 tools/s6/native-replay.py <replay.json>` 回放带时间戳的输入并保存采样帧。原版 XP 对照用 `node tools/run-xp-reference.mjs --s6 --online --system32-test`，证据写入 `tools/bin/s6/xp`。角色状态、装备和截图需结合 [`reports/scenario-results.json`](../reports/scenario-results.json) 核对。

回放完成后，用 `python3 tools/s5/summarize-scenes.py <startup.log>` 核对原版 DLL 的 AOT 调用、未知目标、解释与 JIT、未实现 stub 和人工行为补丁计数。每次测量前后各写入一个场景标记，计数差值对应两标记之间的操作。

在回归角色进入 Terrace Hall、聊天和弹窗关闭后，运行 `python3 tools/s6/native-replay.py tests/corpus/replay/s6-shortcut.json`。逐帧核对实际打开的面板和返回地图的结果。

逐技能回归可运行 `python3 tools/s6/stage-skill-fixture.py`，把测试 NPC 和键位映射生成到 `tools/bin/s6`。仅隔离实例 CH.2、`220010300` 的 GM 角色 `S6Ui` 可使用该 NPC。用 `!job` 准备职业，`!npc 9000041` 召出回归入口，并按用例准备装备和目标。与 NPC 对话后，运行 `python3 tools/s6/make-skill-replay.py 200 2001002 2001003 2001004 2001005` 生成 Native 和 XP 共用的按键顺序。`!monitor S6Ui` 和 `observe-skill-packets.py` 可记录客户端提交的技能 ID、请求等级或目标数量，效果验收使用画面、音频及服务器状态。

稳定性回放使用 `V083_TRACE_S5_SCENARIOS=1 python3 tools/s5/run-native.py --local-cosmic --session-dir tools/bin/s6/isolated-stability`。隔离 GM 测试角色进入 Terrace Hall 后，运行 `python3 tools/s6/stability.py tools/bin/s6/isolated-stability`。先用 `--cycles 1` 核对动作和切图，默认回放 60 分钟。回放保留两图的采样帧和时间，`S6_RESOURCES` 记录每个循环的活动纹理、DirectSound 对象、socket 和进程 RSS。

运行 `python3 tools/s6/summarize-stability.py <完整回放目录> <试跑目录>`，核对采样帧哈希、地图画面和资源计数。试跑目录需先人工核对两张采样帧的地图名称。验收时加 `--expect-native-sha256 <构建哈希>`，检查该构建实际跑满 60 分钟、全部采样匹配且退出码为 0。XP 的 PS/2 指针可用 `guest-move DX DY` 移动，再用 `guest-click` 点击。

用 `python3 tools/s5/run-native.py --local-cosmic --local-login-port <未监听端口> --session-dir tools/bin/s6/connection-refused` 在隔离端口复现拒绝连接。随后在另一终端运行 `python3 tools/s6/check-connection-dialog.py --refused tools/bin/s6/connection-refused`。该检查核对三次 TCP 连接拒绝、取消重试与正常退出。

要让原版 XP 连接隔离实例，运行 `node tools/run-xp-reference.mjs --s6 --online --system32-test --local-cosmic`。隔离 Cosmic 的监听仍须绑定 `127.0.0.1`。令该实例的 `LOCALHOST` 返回 profile 中的登录 IP，XP 回放工具会把这个 IP 的游戏端口转发到本机隔离服务。证据写入 `tools/bin/s6/xp-local`。

复测商城送礼时，隔离实例的 JVM 启动时区应与 Cosmic 的 `TIMEZONE` 一致。配置使用 GMT 时，在启动 Java 的命令中加入 `-Duser.timezone=GMT`，使连接池初始化时就使用相同时区。

### S6 消耗品、机关与投射物回归

在仓库根目录执行以下命令。离线检查加载锁定 EXE 和 Canvas.dll，不登录游戏。它验证两个返回入口、原版 CRT 的 atan2 分派，以及 Canvas 的两种像素格式。每种格式使用半透明、不透明、透明三种颜色，比较完整缓冲区（含行间填充）、参数栈、通用寄存器、标志位和返回地址。内容不同行必须回退到原版。

```sh
cmake --build tools/bin/s4/native --target v083-startup
(cd tools/bin/s3 && ../s4/native/bin/v083-startup --s6-check-dispatch client/MapleStory.exe)
```

实机回放需先进入地图。以下坐标按 800×600、Use 页第一行前三格中心约为 (47,91)、(86,91)、(123,91) 的布局记录。第二格必须是 Green Apple。悬停回放只移动鼠标。消耗回放会双击第二格，需事先确认物品、剩余数量和 MP 缺口。打箱子时在 Amherst 面朝可击打的箱子，进入攻击距离后用普通攻击，检查机关状态和掉落，记录服务端是否接受。

```sh
V083_TRACE_S5_SCENARIOS=1 V083_TRACE_PRESENT_TIMES=1 python3 tools/s5/run-native.py
# 在另一个终端按场景分别运行
python3 tools/s6/native-replay.py tests/corpus/replay/s6-hover.json
python3 tools/s6/native-replay.py tests/corpus/replay/s6-green-apple.json
```

悬停对照组在启动命令前加 `V083_DISABLE_ROW_REUSE=1`。在相同地图、相同物品布局下比较两次日志的 `s6_hover_begin` 至 `s6_hover_end`，检查 `S5_PRESENT_TIME` 相邻呈现时间的差值和 `S6_CANVAS` 累计命中次数的增量，并核对提示文字、颜色和图标。命中次数不能代替帧时间。

运行 `python3 tools/s6/route-replays.py` 读取 catalog.py 和 stage-skill-fixture.py 的产物，生成 `tools/bin/s6/route-replays/index.json` 及逐项 Native / XP 输入。按清单顺序遍历各路线的四个阶段，重复一转也保留。按键仅对应隔离角色 S6Ui 的测试键位，不能直接假定 GM 角色 使用相同键位。普通攻击假定左 Ctrl。每次测试前按技能准备武器、消耗品、目标、增益、连击、能量及冷却。侠盗的金钱炸弹需先放置可引爆的金币。被动、组合输入、隐藏动作和 Dash 另行触发，不能用单次按键代替。清单为输入模板，重新生成会还原为 not_run，验收记录另存。

### S6 进图耗时

同一构建、服务器、角色、地图、开场播放方式和截图间隔下，交替运行默认组和加 `V083_NO_INTRO_PRELOAD=1` 的对照组。每次从新进程开始，不跳过开场。登录并进入选角界面后，在另一个终端用实际角色坐标替换 X 和 Y，每次会话只标记一次选角。等地图出现后退出，再读取本次数据。

```sh
V083_TRACE_PRESENT_TIMES=1 python3 tools/s5/run-native.py
python3 tools/s5/input.py --mark-select "dblclick X Y"
python3 tools/s6/intro-latency.py tools/bin/s5
```

`login_capture_s` 从启动进程计至第一张命中登录控件的截图，精度受截图间隔限制。`select_to_field_s` 沿用 S5 基线，从发送选角输入到首次 `S5_FIELD_HINT_ASSETS` 后的 Metal 呈现。核对截图确认地图已显示，并检查开场帧间隔。缺少标记或地图场景不适用时不能用预加载耗时代替进图耗时。

### S6 结构化 WZ 缓存

`tools/s5/run-native.py` 默认在 `tools/bin/s6/wz-cache/` 保存每个归档的二进制属性索引。可用 `V083_WZ_CACHE_DIR` 指定目录，或设置 `V083_NO_WZ_CACHE=1` 完全关闭读写。开场预加载与缓存独立控制。设置 `V083_EAGER_WZ=1` 会绕过延迟初始化路径及该缓存。复测纯预加载收益时，两个对照组都应关闭磁盘缓存。

- 匹配锁定的 EXE、PCOM.dll 和 NameSpace.dll 后，延迟初始化器可以复用 Skill、Quest、String、Etc、Mob 归档的属性名、UTF-16 文本和数值。仅按实际读取生成文件。偏移相对于完整 WZ 映射，保留类型和读取结束位置。PCOM 重新分配字符串并构建原生属性索引，延迟 COM 子归档会缓存类型、偏移和长度，由当前进程的 PCOM 绑定父归档和名称。技能与任务管理器常用整数键 ZMap 缓存扩容时的键序列和目标桶，命中后核对当前键序列并重新链接本次分配的节点。即时 COM 对象、其他索引和不支持的值仍走原版路径。缓存不含进程指针或角色状态。
- 首次访问计算对应归档的 SHA-256。文件格式版本、归档长度或摘要、缓存校验和、记录边界不匹配时整份回退。管理器成功完成后才通过同目录临时文件替换，写入失败不阻止游戏启动。释放本次读取使用的临时索引。日志中的 `S6_WZ_CACHE_STATS` 按属性字段计数。
- 复测时用独立的空目录，设置 `V083_TRACE_WZ_ROWS=1`。同一构建连续启动两次，等待 `S6_WZ_WARM_DONE` 后正常退出。运行 `python3 tools/s6/check-wz-cache.py <首次运行目录> <再次运行目录>`，比较插入顺序、属性名、类型、数值和文本摘要，检查退出状态和命中率。复杂对象只核对是否延迟加载，仍需实机验证技能、任务和地图交互。可用 `--recovered <重建运行目录>` 比较所有缓存失效后的第三次运行。

### S6 技能分支自动检查

在已生成 Native 代码的工作区执行以下命令。第一条只扫描，第二条补齐有可靠指令边界的入口并重新构建。第三条是可选的日常启动方式。

```sh
python3 tools/s6/complete-skill-edges.py
python3 tools/s6/complete-skill-edges.py --apply
python3 tools/s5/run-native.py --auto-repair
```

- 从锁定的 Skill.wz 枚举冒险家、战神和骑士团一至四转技能书，含五本没有技能的骑士团四转占位书。结果保存在 `tools/bin/s6/all-skill-ids.json`。技能 ID 能定位部分常量引用，共用逻辑和数据驱动的技能可能没有独立常量。
- 扫描已生成的 EXE 调用和跳转，包括增量生成的 .inc 文件，并收集同一 EXE 历史日志里的 `untranslated_pc`。只为可核对边界并通过静态翻译的目标生成代码，将新增地址写入 media-seeds.json。`tools/bin/s6/skill-edges.json` 记录常量引用、当轮新增和未确认的目标。未确认项不写入入口表。
- `--apply` 会运行 `tools/s6/skill-oracle.py`。它对 13 个独立的单参数判断函数解释原始 x86 指令，与 AOT 对比返回值、栈平衡和被调用方保存的寄存器。另有一条回归用例从分配哈希桶后的地址开始，验证清空、分支及返回。实机技能动画、按住/松开、伤害和服务端结果仍由逐项回放验证。


### S6 编译入口审计与修复

CMake 每次链接 Native 媒体版 `v083-startup` 后都会运行审计。也可在仓库根目录依次执行以下命令，独立检查当前构建、补编译已核实的目标、运行离线回归。

```sh
python3 tools/s6/audit-entries.py
python3 tools/s6/repair-entries.py --from-audit
python3 tools/s6/test_entry_repair.py
```

审计在离线进程中遍历真实分发表、DLL 索引和返回地址，比较生成表、C++ 分片及其包含的 .inc 文件。它核对锁定的 EXE、DLL 摘要与基址，读取同一 EXE 的 S5/S6 日志末尾 1 MiB，按地址归并停止记录。结果写入 `tools/bin/s6/entry-audit.json`。索引不一致、返回点缺失、历史停止或永久入口缺失、经核实的直接目标缺失都会阻止构建通过。

`indirect_analysis` 记录只读区连续代码指针、重定位数据指针、压栈函数地址及跳转表分支。函数内 goto 无需全局入口。修复器按原始字节复核 CMP、JA、JMP 的寄存器、范围和表项，避免把相邻表合并。仅有指针线索时不自动写入清单。`--strict` 可让未确认候选也导致审计失败。

`python3 tools/s5/run-native.py` 默认开启 `--auto-repair`。退出码 72 且出现 `untranslated_pc`、`untranslated_dll_entry`、`unknown_indirect_call` 或 `unknown_indirect_jump` 时，启动器在当次运行目录保存 `entry-repair.json` 和修复日志。使用 `--no-auto-repair` 可只记录。也可用 `python3 tools/s6/repair-entries.py 00f317cb` 复核单个地址。

修复器持有编译锁，验证可执行范围和指令边界，拒绝含翻译陷阱的函数，补齐可验证的后续直接分支。更新全局和 DLL 索引并重建，通过审计后才写入 `runtime/v083/media-seeds.json` 的 `verified_entries`。构建失败回滚生成分片、分发表和可执行文件。原进程保留退出码和日志，下次启动使用新构建，不自动重登或重发操作。

### S6 频道选择耗时

使用同一构建、同一账号和相同的角色列表做对照。启动时设置 `V083_TRACE_PRESENT_TIMES=1`。使用 `tools/s5/input.py --login` 的隐藏提示登录，尽早选择 Scania 并进入 CH.1，等待选角画面稳定并出现 `S6_WZ_WARM_DONE` 后退出。不要在日志或命令行记录密码。以下示例读取默认会话。

```sh
python3 tools/s6/check-channel.py tools/bin/s5
python3 tools/s6/intro-latency.py tools/bin/s5
```

- 频道请求应在预加载完成前发出。`S6_QUEST_CONTEXT pending` 表示任务表尚未开始加载，`staging` 表示加载期间将原版写入暂存到客体内存，此时必须在初始化完成前看到 `published`。真正读取任务数据及析构仍须同步。若选得太晚，检查器会因未覆盖并发路径而报错。
- 默认使用开场协作线程预读 12 个外观目录中的示例资源，按原版 COM 生命周期释放引用。设置 `V083_NO_APPEARANCE_PRELOAD=1` 仅关闭这部分，保留技能和任务预加载。使用 `V083_TRACE_WZ_PRELOAD=1` 可额外记录耗时超过 1 毫秒的前台资源查询。
- `request_frame_ms` 是发送频道选择请求所在的显示帧间隔。`reply_frame_ms` 和 `following_max_ms` 分别覆盖角色列表响应所在帧及后续 30 个显示间隔。`longest_render_ms` 取该区间内两次客体 Present 之间最长的间隔（仅记录超过 50 毫秒者）。`archive_calls` 为该长帧内的归档读取调用数。上述时间均不能替代端到端网络时延。

### S6 登录与物品悬停回放

在仓库根目录启动带跟踪的 Native 客户端。用另一个终端在登录界面运行 login，进入游戏打开 ITEM 的 Use 页后运行 items。保持首格中心在客户端坐标 (46, 92)，回放期间保持鼠标静止。脚本仅发送移动和场景标记。

```sh
V083_TRACE_PRESENT_TIMES=1 V083_TRACE_S5_SCENARIOS=1 V083_TRACE_PRESENT_STALLS=1 python3 tools/s5/run-native.py
# 另一个终端
python3 tools/s6/pointer-replay.py login
python3 tools/s6/pointer-replay.py items --dwell
python3 tools/s6/pointer-replay.py items
```

追加 `--report <包含 startup.log 的运行目录>` 可离线汇总同类回放。测量范围与已知异常见[鼠标回放报告](../reports/s6-pointer-latency.md)。
