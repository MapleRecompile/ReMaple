# S0 进度

**S0 已验收。** 客户端输入与 v64/XP 参考环境已锁定，原版通过现有 VPS 完成登录、选角、进图和移动。

| 项目 | 结果 |
|---|---|
| 输入锁 | 从指定 FAT32 镜像校验 53 个游戏目录文件，包含 17 个 WZ。镜像、主程序、逐文件清单及参考环境的 SHA-256 已记录。 |
| 静态 PE 审计 | 33 个 PE 文件解析成功，共记录 213 条静态或延迟导入关系。主程序有 17 个常规导入描述符及 3 个导出符号。PE 目录中无 TLS、基址重定位或延迟导入表。已记录动态装载和异常相关导入，仍需跟踪实际调用。 |
| v64 参考环境 | 用站点已有运行时、本地 4 GiB XP 系统盘和锁定游戏盘冷启动。证据清单记录运行时文件与客体磁盘版本。 |
| 原版进程 | 在 XP 中从 `D:\maplestory\mapleStory-client` 启动指定 EXE。WMIC 确认了实际进程路径及无参数命令行。离线试验进入连接错误界面，`tasklist` 已采集当时的模块名。 |
| Cosmic | 原版经本机转接登录，选角后关闭登录连接并连接 Scania CH.1。公开记录将两个端点分别写为 `localhost:8484` 和 `localhost:7575`。已用已有角色进入地图并向右移动。 |
| D3D8 代理 | 按此前部署方式，把代理放在 XP 客体的 `System32\dllcache` 和 `System32`，逐字节校验两处副本。实际游戏进程加载了 `C:\WINDOWS\system32\D3D8.DLL` 和游戏目录的 `Gr2D_DX8.dll`。WebGPU 运行统计已保存。两处试装均在一次性磁盘覆盖层。 |
| 动态装载 | 同一 XP 配置下复跑至 Snail Garden 并移动。记录 **69 次映像装载，涉及 68 条不同路径**，全部取得实际文件 SHA-256。游戏目录的 15 个已装载映像与镜像清单逐一匹配，系统目录 D3D8 与站点代理匹配。主程序的 17 个导入描述符均有同名装载事件。 |
| WZ 读取 | **4,861 段**游戏盘读请求命中全部 **17 个 WZ**，交集累计 **150,720,225 字节**。启动阶段约 129.8 MiB，进图阶段约 11.8 MiB。区间以逐文件 SHA-256 核验过的 FAT32 链确定，计入重复请求和 XP 预读。XP 缓存命中不出现在这份磁盘记录中。 |
| 执行页 | 约 188.6 秒内记录 **18,510 次 EIP 采样、67 个页版本**。63 页内容与映像文件一致，包括主 EXE 的全部 20 个采样页。另 3 页与应用 x86 HIGHLOW 重定位后的内容一致，分别来自 `ZLZ.dll` 和 `l3codeca.acm`。启动时有 1 页未能读取，另有 1 次线程采样失败。 |

运行证据见 [基线记录](../tests/baseline/baseline-manifest.json)。机器可读报告为 [实际映像路径与哈希](../reports/runtime-modules.json)、[导入对照](../reports/runtime-import-check.json)、[WZ 读取偏移](../reports/wz-read-trace.json) 和 [执行页及字节来源](../reports/execution-pages.json)。复测和导出命令见 [S0 工具](../tools/README.md)。

前两次登录前失败保留在基线记录里，供对照。镜像内的 `MapleStory.exe` 与 `GMSv83_4GB.exe` 大小和 SHA-256 相同，本次成功流程由 `MapleStory.exe` 启动。

两份基础镜像在运行后重新通过 SHA-256 核验。调试器页记录是线程 EIP 与页内容的离散采样。本轮没有观察到同一地址的不同页哈希。一次退出前的 first-chance `0xC0000005` 事件只有地址和异常码，原因未确定，进程的退出码为 0。当前页来源结论适用于已观测路径及读取成功的样本。

S0 以客户端实际连接的登录端点、频道端点和可观察行为作为 Cosmic 基线。后续遇到具体服务端差异时，再核对对应的部署版本、配置或数据。

# S1 进度

**S1 已验收。** 以锁定的 `MapleStory.exe` 为输入，完成四段真实 x86 代码及自有 PE 小程序的双目标差分。采用 recomp-kit、macOS ARM64/Metal 和 Chrome Wasm/WebGPU。[运行时契约](adr/0001-runtime-contract.md) · [选型记录](adr/0002-recompiler-selection.md)

| 检查 | 实测结果 |
|---|---|
| 整数与异常 | `0x00A62D20` 的无符号 64 位余数例程共 117 字节。1,985 组输入覆盖全部 44 条指令，含 15 次除零。两套翻译器在 Native 和 Chrome Wasm 均通过。 |
| 浮点、内存和 ABI | 原版的 x87 转整数、`REP MOVSD` 结构体复制、模块释放及其三处 Win32 导入与间接回调，加上自有 PE 的资源路径测试，共 44 组。两套候选在两个目标均通过。 |
| 浏览器调度 | 两套候选均在专用 Worker 中从宿主回调进入生成的客体代码，在异步资源查询中暂停并恢复两次。Native 使用 pthread 信号对照。 |
| 渲染 | Metal 和 WebGPU 创建、上传并绘制同一纹理。读回 4×4 RGBA8 的 64 字节全部匹配。 |
| WSS | Chrome 经回环 WSS 网关从既有 Cosmic 登录端读取 16 字节 v83 握手，以 RFC 6455 关闭码 1000 退出，网关的 TCP 连接关闭。客户端发送 0 字节游戏数据。 |

完整计数、哈希、编译器版本与未覆盖字段见 [整数差分](../reports/s1-slice-differential.json) 和 [S1 验收](../reports/s1-validation.json)。工具和复测命令见 [S1 工具](../tools/README.md#复跑-s1)。测试范围为孤立切片和受控宿主边界，整客户端启动与正式网关部署分别由 S3、S7 验收。

## S2–S5 工期更新

按 1 名全职开发者、阶段串行估算，共 **18–30 周**，基于 S0 的 XP 基线、现有 VPS 和本次 S1 探针。

| 阶段 | 工期 | 仍待验证的工作 |
|---|---|---|
| S2 | 4–7 周 | Ghidra 导出、全映像 CFG、间接目标、分发表与可复现构建。 |
| S3 | 6–10 周 | PE/DLL Loader、指针与 ABI、SEH/TLS、线程及实际启动到资源初始化。 |
| S4 | 5–8 周 | 用真实 D3D8 命令扩展 Metal 比对，打通 WZ、输入和 MSS32 音频。 |
| S5 | 3–5 周 | Native TCP、登录、频道切换、选角、进图和基本游戏。 |

S1 降低了选型、跨目标编译和渲染入口的风险。S3 的真实启动链仍是最大的估算变量。

# S2 进度

**S2 已验收。** 继续使用锁定的 `MapleStory.exe` 与 S1 选定的 recomp-kit。

| 检查 | 实测结果 |
|---|---|
| 静态分析 | Ghidra 12.0.4 导出 98,088 个函数、293,908 个基本块、585,027 条 CFG 边、238 个导入槽、42,006 个数据条目、855 个 vtable 候选及 8 条分析错误。 |
| 入口与来源 | 索引 33 个锁定 PE 和 69 次 XP 实际模块装载。记录 2 个静态 Win32 回调候选、48 个 SEH 注册位置及 24 个动态装载调用点。XP 的 EIP 仍作为采样位置。闭合切片的 12 个控制流边有精确 x86 轨迹。 |
| 生成与分派 | 无符号格式化及除法调用链、跳转表和 Win32 导入尾跳共 6 个原版函数、185 条指令。可从分发表进入 8 个内部块。两次清洁生成逐文件哈希一致，并输出 guest PC 到 C++ 行号的映射。 |
| 语义与失败回归 | Native 和 Node.js Wasm 分别以 `-O0` 和 `-O2` 通过 444 组等价用例和 7 组失败用例。覆盖了 185 条指令。未知 PC、未知间接目标、未知指令、代码变化及模块版本不符均保留现场并失败，解释器回退为 0。 |

闭合范围为上述切片和受控的 `FreeLibrary` 尾跳。整映像仍有 15,194 个未解析计算转移点，真实 Loader 和 Windows 启动链属于 S3。完整分析 JSON 和生成的 C++ 留在本地，Git 保存分析和生成工具、元数据及验收报告。[分析清单](../reports/s2-analysis-manifest.json) · [差分和复现清单](../reports/generation-manifest.json) · [复跑命令](../tools/README.md#复跑-s2)

# S3 进度

**S3 已验收。** macOS ARM64 Native 构建从锁定的 `MapleStory.exe` PE 入口经 `WinMain` 到达资源初始化 `0x009F7159`，执行首条指令后按约退出。复测执行 9,735,459 条客体指令，解释回退为零，八套 recomp-kit 运行时测试通过。Loader 以重编译代码执行原版 `ijl15.dll`、`mss32.dll`、`nmcogame.dll`、`nmconew.dll` 和 `PCOM.dll` 的真实 `DllMain`，五者均正常返回。

同一次启动连接现有 Cosmic 的 `8484` 端口并收到 16 字节登录握手。一次原版 `ZException` 经 VC6 C++ 异常帧处理后，启动继续。XP 字符转换与动态导出查询使用 S0 对照数据。验收止于资源入口首条指令，实际 WZ 读取和处理在 S4 验证。原版文件、构建产物和完整启动日志保存在项目内 `tools/bin/s3`。

[启动链验收](../reports/s3-startup-milestones.json) · [API 覆盖](../reports/api-coverage.json) · [模块处置](../reports/module-exit-matrix.csv) · [复跑命令](../tools/README.md#复跑-s3-启动探针)

# S4 进度

**S4 Native 登录流程已验收。** 锁定原版 `MapleStory.exe` 的资源初始化完整返回。重编译后的 `NameSpace.dll` 映射了启动阶段请求的 16 个原版 WZ 档案。独立文件探针核对了 `Map.wz` 跨块偏移、`Sound.wz` 原始字节、混合大小写路径和缺失文件错误。[WZ 文件对照](../reports/s4-wz-file-abi.json)

原版 `Gr2D_DX8.dll` 已创建 800×600 RGB565 Metal 设备，实际窗口显示了 Nexon 开场动画和原版登录画面。与 XP 登录截图对照，静止书页样本逐像素一致，两张 Native 登录帧有 52,483 个变化像素。D3D8 探针的像素与 XP 代理一致，独立 XP D3D8 设备实验只读回黑色帧。[Native 启动记录](../reports/s4-native-startup.json) · [D3D8 像素对照](../reports/s4-d3d8-fixture.json)

原版 `Sound_DX8.dll` 从 `Sound.wz` 解码并播放 PCM，交互验收的 CoreAudio 采集记录了 102.685 秒非静音输出。独立回归核对了原版 MSS32 AIL 播放的测试音时长和频率。[MSS32 PCM 对照](../reports/s4-miles-audio.json)

通过 SDL 点击 `Login ID` 后，原版控件显示了七个测试字符。Tab 切换到密码框，第二组测试字符显示为七个掩码。失焦和恢复焦点均走原版 Win32 消息路径。验收未提交登录。截图、PCM、生成的 C++ 和完整日志保存在项目的 `tools/bin`。[启动和交互验收](../reports/s4-native-startup.json) · [模块处置](../reports/s4-module-exit-matrix.csv) · [复跑命令](../tools/README.md#复跑-s4)

Native 关闭窗口已验收。原版收到 `WM_CLOSE` 后发出 `PostQuitMessage`，关闭登录连接和 MSS32，注销窗口类，解除 16 个 WZ 映射并卸载 PCOM。CRT 完成析构后调用 `ExitProcess(0)`，宿主关闭音频、Metal 和 SDL 后返回 0。[Native 退出](../reports/s4-native-shutdown.json)

浏览器音频组件已在 Chromium 复测。真实鼠标事件解锁 AudioContext，AudioWorklet 输出中测得原版标题音乐循环、两路并发短测试音、音量下降和场景换轨。原版音乐取自锁定 EXE 的 Native PCM 验收记录。[浏览器音频](../reports/s4-browser-audio.json)

同一原版 EXE 在 XP 和 Native 均已捕获 Nexon 和 Wizet 片头。采用原生 zlib 解压后，实际 Metal 呈现记录中，从首帧到登录画面的最长停帧由 6.13 秒降至 0.70 秒。剩余最长停顿出现在切入登录画面时。[片头对照](../reports/s4-intro-comparison.json)

Native 启动时一次性索引已转译入口、返回地址和可执行节，并优化资源读取阶段的 AOT 编译。相同机器和锁定输入的新进程复测中，实际 Metal 首帧从 90.5 秒降至 45.2 秒，Nexon 截图从约 95 秒提前到约 47 秒，登录界面从约 107 秒提前到约 60 秒。WZ 预加载仍占据首帧前的大部分时间。逐指令字节验证保留，登录窗口正常退出且解释器回退为零。[启动计时](../reports/s4-intro-comparison.json)

录屏反馈后的同机对照把首帧从 46.4 秒提前到 33.5 秒，登录画面从 61.4 秒提前到 45.6 秒。原版 PCOM 的 AES 块输出和标志经实测对照后使用 ARM 指令，重复密钥扩展复用校验过的结果。资源加载的热路径继续校验逐条指令字节，并将常见情况移入优化编译。首帧前仍有 WZ 预加载。[Native 复测](../reports/s4-intro-comparison.json)

# S5 联机进度

Native TCP 回环已通过异步连接和拒绝、部分收发、would-block、读事件重置、排空后关闭、地址查询和重连检查。原版通过 VPS 登录并选中 Scania 频道 1 的第三个角色 `PlayerOne`，随后关闭登录连接并连上 Cosmic 通告的 `7575`。已收到频道握手和后续数据。[Native 联机证据](../reports/native-playable.json)

原版已进入 Snail Garden。实测走路、跳跃、爬梯、与 Nina 对话、卸下并重新装备鞋子、聊天回显，以及通过传送门往返 Mushroom Town Townstreet。在 Dangerous Forest 已验证战斗、受伤、拾取素材和金币。重登后地图、经验值、材料和金币一致，原版退出和宿主清理均返回 0。[地图与交互证据](../reports/native-playable.json)

Native 窗口现在按需初始化任务、技能、怪物图鉴和制作表。同一构建的对照中，首帧由 40.1 秒缩短至 20.3 秒，登录页由 52.9 秒缩短至 32.7 秒。最终构建再跑测得首帧 18.3 秒、登录页 30.7 秒，Nexon 和 Wizet 均完整呈现，切入登录页时最长停帧约 0.9 秒。Cosmic 复测通过登录、选角、进图、打开图鉴和退出。技能及任务表在进图时首次访问，分别耗时约 3.8 秒和 7.7 秒，图鉴在打开时耗时约 2.6 秒。制作表在本次复测中一直处于待加载状态。首帧前仍有物品、地图名称和宠物模板加载。[对照数据与联机证据](../reports/s4-intro-comparison.json)

修复了 WZ 短整数转换导致的角色眼睛缺失，以及借用 BSTR 转换失败导致的怪物编号读为 0。已在选角和地图复测脸部。冷启动到首张采样帧从约 118 秒降至约 90 秒。[渲染记录](../reports/native-playable.json)

早期测量中，`PlayerTwo` 在 Snail Garden 的指示牌下平均 16.38 FPS，同地图空地为 45.11 FPS。主线程采样定位到警告气泡的 Canvas 合成，以及合成时 D3D8 表面的临时内存分配和整块复制。[帧时间与 CPU 采样](../reports/native-playable.json)

锁定客户端的同机 40 秒对照中，气泡持续显示时的平均帧率从 55.52 提升到 112.55 FPS，最慢的一秒从 32 提升到 88 帧，P99 帧间隔从 250 降到 16.67 毫秒。Native 保留常用表面的锁定缓冲区，并延长仍在显示的相同气泡的到期时间。离开后气泡按时消失，返回时重新显示。这次返回测得一次 125 毫秒帧间隔，最慢的一秒有 100 帧。ARGB8888、RGB565 和八组运行时测试通过，游戏正常退出。[复测数据](../reports/native-playable.json) · [Cosmic 提示包定义](https://github.com/P0nk/Cosmic/blob/master/src/main/java/net/opcodes/SendOpcode.java)

返回指示牌时，Native 先用原版 Canvas 在两个位置核对底图条带的像素与坐标，再直接复制重复条带。一次底图绘制中有 5,346 次复制通过这条路径，底图合成约耗时 7 毫秒。用锁定客户端走近、原地停留并完成三轮离开和返回，所有滑动一秒窗口都有至少 89 帧。三次返回的最长帧间隔为 66.67 毫秒，此次修复前的同位置对照为 141.67 毫秒。首次走近有一次 133.33 毫秒帧间隔，首轮原地有一次 191.67 毫秒帧间隔。原地再测 30 秒，最长帧间隔为 58.33 毫秒。气泡显示、过期和重新显示均已核对。[路线、截图和帧时间](../reports/native-playable.json#L568)

Native 在首次进图时预热指示牌气泡的四个 WZ 条目，限制宿主等待线程交接的时间片，并将取得 Metal 显示缓冲区和写入截图移出游戏线程。使用锁定客户端冷启动三次，每轮完成首次走近、原地停留和三次离开后返回。气泡正常显示、消失和重现。每个滑动一秒窗口至少呈现 95 帧。首次走近、原地和返回的最长帧间隔分别为 50.00、58.33 和 41.67 毫秒，全程最长为 91.67 毫秒，出现在关闭回归轮的第二次离开途中。复用已核验的相同导入名后，选角到地图首帧从约 16.7 秒缩短至 13.7–14.0 秒。技能和任务 WZ 初始化仍占约 9.6–9.7 秒。修复关闭时的工作线程清理顺序后，宿主退出码为 0。[帧时间、截图和关闭记录](../reports/native-playable.json#L797)

同机冷启动复测中，第一张可辨认的 Nexon 采样帧从 18.88 秒提前至 14.00–14.51 秒，登录页从 29.53 秒提前至 24.47–25.20 秒。选角到地图首帧由 14.33 秒缩短至 12.51–13.18 秒。Native 延迟加载宠物模板，并加快 WZ 标量读取、堆分配和常用 Win32 导入分发。两轮均进入原版地图，复测了指示牌气泡并正常退出。[加载测量与运行记录](../reports/native-playable.json#L1454)

S5 验收复测使用锁定客户端和普通角色 `PlayerOne`。两轮均连接 Scania 频道 1，覆盖移动、跳跃爬绳、NPC、背包装卸、聊天、战斗拾取和相邻地图往返。重登后仍在 Dangerous Forest，保留 257 经验、140 金币和 3 个蜗牛壳。补译 `0x008AC380` 后打开过任务窗再退出通过，客体和宿主两轮均返回 0。

两轮的 17 个场景区间中，未知目标、解释与 JIT、原生执行 x86 DLL 和人工玩法补丁调用均为 0。由锁定 DLL 生成的 AOT 调用单独计数。每轮各触发 170 次 `Netbios` 和 1 次 `CreateToolhelp32Snapshot` 平台占位实现。S5 以 Native 开发构建完成验收。[场景计数和复测证据](../reports/native-playable.json)

GM 角色 进入 Ludibrium 时，资源初始化触及 macOS 默认主线程的栈保护页。将 Native 主线程栈设为 32 MiB 后，复测定位到 `WzFlashRenderer.dll` 在尚未加载媒体时的空对象调用。锁定 DLL 的 `RenderFlash` 现沿用原版异常路径的返回值 `1`。实测 GM 角色 进图、移动、打开背包和正常退出。[GM 角色 进图记录](../reports/native-playable.json)

补齐了罗杰苹果相关的 VC6 音效异常路径，以及计时结束后命中的原版数组析构入口。两处均待游戏内复测。[故障和修复记录](../reports/native-playable.json)

Cosmic 在登录连接上校验角色归属并发送频道目标。参考客户端的选角页从所选角色生成选角请求。Native 复测由锁定的原版客户端执行。[Cosmic 选角处理](https://github.com/P0nk/Cosmic/blob/master/src/main/java/net/server/handlers/login/CharSelectedHandler.java) · [参考客户端选角页](https://github.com/ryantpayton/MapleStory-Client/blob/master/IO/UITypes/UICharSelect.cpp)
