# S8.5 首图测量

所有路径以仓库根目录为基准。沿用 S8 的 Wasm 工具链、资源和本机 Cosmic 测试副本。构建脚本复用 S7 的 Ninja 目录，不能与其他 Wasm 构建并发执行。每次使用新名称，避免覆盖已有证据。

```sh
sh tools/s85/build.sh example
node tools/s85/runner.mjs example
```

浏览器构建在频道连接处将 500 ms 休眠分段，保留截止时间。正式网页已启用 properties-v2.bin，旧试验参数 `--cache-v2` 已移除。生成的脚本限定回环地址、严格静态、单体、初始化数据和 Brotli 测试模式。

本机专用的 `tools/bin/s8/timing-base-example/` 需要独立的服务端数据副本、`start.py` 和 `play.py`。启动器沿用 S8 的交互命令，指向 `tools/bin/s85-example.mjs` 并添加 `--cache-pair`。账号只由本地 fixture 命令输入。不要提交这些脚本、数据库、原始日志或游戏资源。

```sh
python3 tools/s85/replay.py base-example
python3 tools/s85/measure.py tools/bin/s8/timing-base-example/play.log
python3 tools/s85/record.py example
```

记录工具检查两次成功退出、冷导入和热命中 17 个文件、两次连接频道 2、构建身份、管理器顺序和计时分项。测试报告中 `samples` 每行依次为序号、浏览器开始时刻（毫秒）、出队和下一次画面提交完成相对开始的微秒数。以 `from` 为角色双击时刻。对原始样本和出队统计需同时检查 offered、published、observed。一次性的 I 键与静止指针探针分开统计。浏览器提交时间不能证明某项操作已在画面可见。

独立测试无需账号或游戏文件。

```sh
PYTHONPATH=tools/s85 python3 -m unittest test_measure test_wait
python3 tools/s85/check.py
node --test tools/s85/keyboard.test.mjs tools/s85/rows.test.mjs tools/s8/input.test.mjs tools/s7/resources.test.mjs
c++ -std=c++20 -Wall -Wextra -Werror tools/s85/input.test.cpp -o /tmp/s85-input-test
/tmp/s85-input-test
```

### 登录预加载候选

```sh
sh tools/s85/build.sh boost --warm
node tools/s85/runner.mjs boost
python3 tools/s85/replay.py base-boost
python3 tools/s85/replay.py base-fast --fast
python3 tools/s85/record.py boost fast
node tools/s85/runner.mjs boost
python3 tools/s85/replay.py base-fade --fast
python3 tools/s85/record.py fade
node tools/s85/runner.mjs boost --replace-quest
python3 tools/s85/replay.py base-rows --fast
python3 tools/s85/record.py rows
```

四份 fixture 都指向同一个 boost 驱动。快速组将第二次 Escape 到登录操作前的等待从 10500 ms 减至 6000 ms。使用独立浏览器目录，每组在同一源内重开一次。测试网关只为登录和频道 2 创建 TCP 连接，目标固定为本机 8484 和 7576。日志中 WSS endpoint 是客户端用于选择路由的逻辑地址，S85_TCP_PEER 来自实际 socket。含页面积压计数的新记录要求两轮均核对这两个 TCP 对端。

`--warm` 增加一个 Emscripten 线程池槽位。游戏对象、WZ 与 COM 调用仍由原协作调度器串行执行。只有游戏线程操作渲染回读和 OPFS 句柄。S8_LOAD_SLICES 是两次显式让出之间的墙钟时间，涵盖中间发生的其他调度和等待，不能直接解释为连续工作时间。S8_LOAD_BUFFER 记录两个管理器完成时的累计排队字节峰值与剩余字节。它只覆盖等待写盘的块。

S8_LOAD_BACKLOG 的 merged 和 dropped 是网页端从选角到首图的计数。waiting 和 ring 为首图时未发布与已发布的积压快照。session_large_batch_merges 统计整次会话中游戏端每批合并至少八个事件的批次所合并的事件数，较小批次未计入。


`--replace-quest` 仅供临时测试源使用。首次启动写入属性缓存，重开时对 OPFS 内 Quest.wz 的注释字节做一次同尺寸替换，通过正式选择文件入口重新导入。检查导入结果、16 个文件复用、技能缓存命中及任务记录重建。报告沿用 cold 和 warm 两列，custom 和 rows 的 warm 列为局部重建，不能当作全部命中的热启动。历史的 boost、fast、fade 组使用了不同版本的网页和探针，复查时须对照 host 摘要。


rows 要求在浏览器中完成独立 Worker 的校验和筛选，采集 S8_ROW_MIGRATION 字段。buffer_bytes 是可转移数据区的容量。inbound_ms 含 Worker 启动与排队，outbound_ms 含回传与排队，均以两个上下文的 timeOrigin 和 now 对齐。work_ms 累计各片实际耗时，longest_ms 取最慢一片。read_ms 和 write_ms 分别计 OPFS 读取数据块和发布新缓存的时间。没有把内存缓冲区容量当作浏览器进程的内存峰值。

### 调度和首次操作

```sh
sh tools/s85/build.sh slices --warm
node tools/s85/runner.mjs slices
python3 tools/s85/replay.py base-slices --fast
python3 tools/s85/record.py slices
python3 tools/s85/replay.py base-early --fast --early
python3 tools/s85/record.py early
c++ -std=c++20 -Wall -Wextra -Werror tools/s85/slices.test.cpp -o tools/bin/s85/slice-test
tools/bin/s85/slice-test
```

slices 与 early 使用相同的 Wasm。新日志使用 S8_LOAD_OCCUPANCY，累计预加载器处于协作执行状态的时间。后台阻塞、交出调度权和自由运行会中断计时，取回调度权后重新开始 3 ms 预算。持有调度权期间的 JS 调用、代理等待、操作系统抢占仍包含在内。这个时间与进程 CPU 时间不同。S8_LOAD_CONSUMER 会在严格静态构建退出时给出全会话合并数，包含只有一个合并事件的批次。

early 在首图日志出现后立即送出第一次背包按键，轮询间隔 20 ms。首次按键超过首图 500 ms 的样本不能证明早期响应。首次操作记录给出实际测试的时间上界。若首图瞬间仍有事件，须保留非空快照，并核对跨越首图时间的已出队探针与首次按键的先后关系。截图顺序为先开后关，与对照组相反。工具用 Swift 读取四组历史回放的原始截图，先核验文件摘要，选取四组均有明显明暗差异的像素，每个状态要求至少九成匹配。至少需要 1000 个点，减少动态小物件和文字的影响。每次开关还要在原始采样网格中得到确认。这个交叉核对限于上述角色、地图和固定窗口。

gaps 构建在 `--warm` 中记录 S8_LOAD_TIMER、S8_LOAD_WAIT 和 S8_LOAD_GAP，分别表示至少 20 毫秒的定时休眠请求（少于一分钟）、超过 20 毫秒的主线程阻塞式调度等待，以及超过 20 毫秒的相邻轮询间隔。记录会保留与选角区间相交的原始时段。pulse 试验仅将 runtime/startup.cpp 中前台 load_pump 的检查周期从 2048 次分派改成 256 次，试验后已恢复。历史构建按独立链接摘要核对。

### 选角 CPU 诊断与预热

在各自新建的本机测试副本中，cpu2 使用 gaps 的构建，primecpu 使用 prime 的构建。命名分开以便保留原始计时。需要单独生成对应的 play.py，分别指向 s85-gaps.mjs 和 s85-prime.mjs。仅使用独立临时浏览器。下列命令中的已有构建和 trace 不可覆盖。

```sh
sh tools/s85/build.sh prime --prime
node tools/s85/runner.mjs gaps --trace-load
python3 tools/s85/replay.py base-cpu2 --fast
node tools/s85/runner.mjs prime --trace-load
python3 tools/s85/replay.py base-primecpu --fast
python3 tools/s85/cpu.py primecpu prime
python3 tools/s85/record.py cpu2 primecpu
python3 tools/s85/check.py
```

采样仅用于定位。在 --trace-load 模式下，浏览器依据两次时间标记把 V8 事件与游戏线程轮询对齐。cpu.py 拒绝缺失开头或结尾超过 100 ms、时钟漂移超过 2 ms、节点与时间差不匹配的记录。只保留最长六个轮询间隔的详细分析。导入耗时门槛为 2 ms，内存扩容全部记录。编译事件只统计至少 0.5 ms 的游戏线程事件。区间可以重叠。

--prime 在构建目录生成五个分片的副本，原分片不变。只有空上下文进入立即返回路径。编译器不得内联这些调用。Worker 池为 10，额外的线程只做预热，创建失败保留首次调用路径。--resume 还在主线程退出循环调度检查后检查输入截止时间。两种试验均默认关闭。

### 从双击选角到首个可见操作

为 resume 和 resume2 各准备独立的服务端副本。两者使用同一份 resume 构建，重测时只改变按键时间戳采集。旧的 resume 记录在 s85_retries 中保留，不可用新代码重建旧时间戳。

```sh
sh tools/s85/build.sh resume --resume
node tools/s85/runner.mjs resume
python3 tools/s85/replay.py base-resume2 --fast --early
python3 tools/s85/record.py resume2
python3 tools/s85/check.py
```

从测试角色位置的双击松开开始派发静止指针事件，每 125 ms 一次。连接、淡出、首图以页面时钟划分，按事件发布时刻分组，保留跨阶段的等待时间。没有样本的阶段不报告为零。键盘在加载期间完全屏蔽。首图出现后立即按 I，使用同一时间戳计算出队与可见响应，日志延后到微任务发送。若首图非空队列中的探针晚于首个按键才出队，整对样本只保留作诊断。每个样本的 memory.wasm_bytes 取自不会缩小的线性内存，guest_used_bytes 是客体堆定期采样，均不能代表浏览器进程总内存。

### 切图输入回放

只在本机临时 Cosmic 副本运行。使用合成 GM 角色从 220010300 传送至 220000000 再返回。三个独立的 base-travel、base-travel2、base-travel3 副本都指向 resume 构建。首次运行提供截图参考，后两次分别核对普通重开和同尺寸替换 Quest.wz 后的重开。每次须等待退出并释放端口。

```sh
node tools/s85/runner.mjs resume --travel
python3 tools/s85/replay.py base-travel --fast --travel
python3 tools/s85/replay.py base-travel2 --fast --travel
python3 tools/s85/travel.py travel2
node tools/s85/runner.mjs resume --travel --replace-quest
python3 tools/s85/replay.py base-travel3 --fast --travel
python3 tools/s85/travel.py travel3
python3 tools/s85/check.py
```

每个黑屏起点前按下左键，等生产代码派发释放事件。加载期间松开左键、轻按 Escape、按右键、连续移动指针 1000 次、失焦、恢复焦点、松开右键、按住 I。恢复后重发 I 的自动重复并松开。探针核对发布前的按键和焦点序列、页面合并和丢弃计数、首帧与恢复 400 ms 后的队列。每次传送后再实际按两次 I 并截图，返回起点后另按十次。退出时用共享队列累计发布数核对游戏交付及合并总数。

截图比对使用四对独立的背包截图筛选亮暗差异，进一步要求两个地图参考回放中同一位置均有差异。候选截图不参与选点。最少 1000 点，打开和关闭分别要求至少 90% 命中。原始截图保留在隔离目录，公开报告只包含摘要与计数。

另用截图中背包标题和标签栏的固定区域核对 1600 个绿通道样本。每隔两像素采一点，横坐标 104 至 262，纵坐标 296 至 334。要求打开时与四份独立参考完全一致，关闭时匹配数最多 160。背景亮度判定单列，保留模糊结果。坐标仅适用于本机测试页布局。

### 技能书按需构建

仅限独立试验。使用与切图测试相同的服务端副本生成流程，分别让 base-books 和 base-hinted 指向对应构建。需要先保留 travel 的参考截图。两组都走真实的初始化、请求和析构路径，回放不逐个施放技能。

```sh
sh tools/s85/build.sh books --books
node tools/s85/runner.mjs books --travel
python3 tools/s85/replay.py base-books --fast --travel
python3 tools/s85/books.py books
sh tools/s85/build.sh hinted --hinted
node tools/s85/runner.mjs hinted --travel
python3 tools/s85/replay.py base-hinted --fast --travel
python3 tools/s85/books.py hinted
PYTHONPATH=tools/s85 python3 -m unittest test_books
python3 tools/s85/check.py
```

book_abi.py 校验四个已审阅的生成函数。只在登录预加载线程、原调用位置和原管理器对象一致时，接管原枚举器已为被调用者取得的两个引用。书号 0、1000、2000 和 2001 及超出范围的自定义编号保留原路径。查询职业书或单个技能时，调用原 0075c858 构建并由原函数释放参数。未请求的书在 009f9b20 析构读取时按原顺序释放两个参数。所有指针仅在该游戏会话内保存。

hinted 只调整初始化优先级。候选编号是 books 冷热两次首图前请求的交集。报告验证时重新计算交集，逐项核对构建日志。68 本是此次锁定资源与测试角色的对照值，不能用作自定义客户端的运行限制。

在第三份 base-hinted2 服务器副本中复用 hinted 构建，重开时替换同尺寸 Quest.wz。

```sh
node tools/s85/runner.mjs hinted --travel --replace-quest
python3 tools/s85/replay.py base-hinted2 --fast --travel
python3 tools/s85/books.py hinted2
python3 tools/s85/check.py
```

性能报告 s85_books 中的 timeline.relative_end_ms 以双击角色为零点。负数表示已提前完成。selection_overlap_ms 只统计初始化与选角到首图区间的交集。该时间包含协作调度让出的时间，不能直接等同于游戏主线程受阻时间。

### 分片和构建明细

使用新的本机服务器副本，构建命令与回放名称保持一致。

```sh
sh tools/s85/build.sh objects2 --objects
node tools/s85/runner.mjs objects2 --travel --replace-quest
python3 tools/s85/replay.py base-objects2 --fast --travel
python3 tools/s85/books.py objects2
python3 tools/s85/check.py
```

objects2 沿用 hinted 的优先级，仅用于诊断。0075c060 和 0071d8df 的计时跨越完整 guest_call。译码函数可以通过 longjmp 返回，直接在其返回点汇总会漏掉任务管理器，旧 objects 的数据仅保留切图和文件替换回放。对 0075c858 和 0071e1d6 最外层调用计数。每一段结果都检查未闭合的构建和调度暂停。

- elapsed 为管理器入口墙钟时间，wait 为其中让出执行权的时间。
- constructor 是子对象构建的累计墙钟时间，nested_wait 是其中让出执行权的时间。两者都已包含在上面的管理器指标内。
- work 只累计构建函数处于 other 阶段并持有执行权的时间，扣除嵌套读取、解压、属性解析和调度等待。它仍包含分配、索引写入等间接调用，不能直接视为 CPU 采样时间。
- io.network 只统计完整落入选角采样区间的同步请求窗口。texture_submit 记录提交耗时，不包含 GPU 完成等待。delays 中主线程的间隔、定时器与调度等待可以重叠，不能相加。
- 分文件迁移的 longest_slice 从 1 开始编号，独立于游戏线程的 background。筛选工作不包含文件读写和消息传递。s85_travel_rejected 中的样本不计入通过次数。

### 短分片与登录服拒绝连接

```sh
sh tools/s85/build.sh short --short
node tools/s85/runner.mjs short --travel
python3 tools/s85/replay.py base-short --fast --travel
sh tools/s85/build.sh peak --peak
node tools/s85/runner.mjs peak --travel
python3 tools/s85/replay.py base-peak --fast --travel
python3 tools/s85/books.py peak
sh tools/s85/build.sh recover2 --peak
node tools/s85/runner.mjs recover2 --travel --recovery
python3 tools/s85/replay.py base-recover2 --fast --travel --recovery
python3 tools/s85/books.py recover2
python3 tools/s85/check.py
```

short 保留构建计时，在预加载线程采用 2 ms 的让出预算，前台轮询期限为 3 ms。轮询依旧受客体安全点、计时器和主线程调度约束。short 的首次冷启动有削波，记录在 s85_audio_rejected。peak 恢复 3 ms 预加载预算并保留 3 ms 前台轮询，试用立体声峰值压缩。三次回放各用一份全新的本地服务端副本和临时浏览器目录。base-short 和 base-peak 沿用 --cache-pair。base-recover2 的 play.py 指向 tools/bin/s85-recover2.mjs，将 --cache-pair 替换为 --recovery-trial。

模拟故障只发生在首次进入频道以后返回登录服的连接。测试网关本地生成连接拒绝，服务器进程继续运行。客户端三次失败并报告连接错误对话框、正常退出后才恢复放行。随后在同一源的新标签页重登，检查 17 个缓存文件、首图、两次切图、音频、按键与回到登录服。自动模式会应答对话框，不能作为人工点击或对话框像素验证。每个会话前四次背包键属于两次切图，最后十次才是重复操作样本。

故障回放在最后一次背包操作后额外停留 24 秒。跳过跨越该操作的第一个统计窗口，取第二个完整十秒窗口，记录帧数、平均 FPS、帧间隔中位数、P95、最大值和超过 60 / 120 FPS 帧预算的次数。窗口来自网页提交帧的时间戳，不能代表显示器实际刷新。

在完成浏览器回放且恢复常规构建后，可运行离线混音对照。依赖已生成的 S8 sound-bodies.inc 和 S7 混音器。使用同一份 DirectSound 测试，向两个立体声帧叠加已知过载，核对未压缩的 4 个削波采样、压缩后的声道比例以及后续 254 帧的精确值。

```sh
sh tools/s85/mix-test.sh
c++ -std=c++20 -Wall -Wextra -Werror tools/s85/peak.test.cpp -o tools/bin/s85/peak-test
tools/bin/s85/peak-test
```

### 回到登录服的异常入口

首次故障试验使用 peak，第三次拒绝后在 00ae9734 停止。原始摘要保留在 s85_recovery_rejected。对照游戏镜像的六个 VC6 处理器及其 FuncInfo，逐项核对清理表中的非空动作和代码边界。确认的 20 个新增清理入口和 4 个直接依赖已经加入 runtime/v083/media-seeds.json。重建生成代码会读取 verified_entries。若在已有旧生成目录复现补编译，需先执行以下命令并通过 Native 链接后审计。

```sh
python3 tools/s6/repair-entries.py ae7f1c aec834 ae972c ae9734 ae973c ae9746 ae974e ae9758 ae9762 ae976a ae9774 ae977c ae9784 ae978c ae9796 ae6f38 ae6f40 ae6f48 ae6f50 ae6f58
PYTHONPATH=tools/s6 python3 -m unittest test_entry_repair
```

recover2 是加入入口后的试验构建。记录时 unwind.py 读取锁定镜像，同时核对生成分发表、Native 审计、链接后 Wasm 符号和永久清单。修复范围限于这条异常栈中确认的清理动作。

首次修复验证 recover2 确认对话框和正常退出，但有一个音频窗口断流，自动记录到 s85_audio_rejected 并返回失败。再次验证需另备 base-recover3，复用相同的 s85-recover2.mjs、--recovery-trial 和 Wasm 构建。两份证据都保留，核对 host、link、异常动作和实际入口，任一不一致均拒绝比较。

```sh
python3 tools/s85/replay.py base-recover3 --fast --travel --recovery
python3 tools/s85/books.py recover3
python3 tools/s85/check.py
```

### 独立线程解析持久化属性索引

```sh
sh tools/s85/build.sh indexed --index
node tools/s85/runner.mjs indexed --travel
python3 tools/s85/replay.py base-indexed --fast --travel
python3 tools/s85/books.py indexed
# 在新的 base-indexed2 副本中复用 indexed 构建，关闭上一轮浏览器后再切换运行脚本。
node tools/s85/runner.mjs indexed --travel --replace-quest
python3 tools/s85/replay.py base-indexed2 --fast --travel
python3 tools/s85/books.py indexed2
PYTHONPATH=tools/s85 python3 -m unittest test_index
python3 tools/s85/check.py
```

使用同源二次启动和新的 base-indexed 副本。--index 包含 --peak 的参数。仅非空属性缓存使用额外的 Emscripten pthread。无可用线程时沿用串行解析，每片检查 2 ms 预算。OPFS 句柄始终在游戏 Worker，按 256 KiB 连续读取，每次调用预算 1.5 ms。每段复制结束后用 release / acquire 发布连续可读范围。独立线程在私有表上按文件顺序校验并建立索引，按完整区块检查 2 ms 预算。解析工作耗时与复制可能重叠。

所有者只在结束后接收完整前缀，交换向量，无第二次整文件复制。等待期间原有游戏解码保持可用，禁止向未完成的索引追加行。校验失败仅保留通过校验的连续完整块，临时读错误停用本次缓存，不截断原文件。allocated 只含行缓存和索引表的向量容量，不含线程栈、浏览器与来宾堆。工作线程不持有地图、角色、任务实例或资源管理器的指针。这份索引只与当前游戏文件集有关，切换地图不失效。

### 握手数据就绪时重试

```sh
sh tools/s85/build.sh greeting --ready
node tools/s85/runner.mjs greeting --travel --recovery
# 在新建的 base-greeting 副本中指定 s85-greeting.mjs 和 --recovery-trial。
python3 tools/s85/replay.py base-greeting --fast --travel --recovery
python3 tools/s85/books.py greeting
PYTHONPATH=tools/s85 python3 -m unittest test_wait
python3 tools/s85/check.py
```

--ready 在 --index 上增加握手试验。仅跟踪前台在 00494ff6 读取双字节长度时得到的 WSAEWOULDBLOCK。核对来宾返回地址和句柄，下一次 Sleep 必须是 00495019 的 500 ms 等待。按原有 8 ms 分段检查同一 socket 的可读字节数，达到项目 web/network.mjs 中 v083 问候包的 16 字节时允许提前重试一次。实际读取、长度判断、版本校验、关闭和失败路径仍由原代码处理。该试验改变了特定休眠的实际持续时间，默认关闭。S8_LOAD_TIMER 记录请求值，S8_LOAD_SLEEP 记录实际耗时，S8_GREETING 记录队列长度和轮询次数。

ready 为首次诊断样本，原标记未通过浏览器日志筛选，只记录等待时长。greeting 要求每次等待都能匹配完整记录，且两个选角区间都实际发生一次有数据的提前重试。失败重登测试使用回环网关，仅在第一次退出地图后模拟登录连接被拒绝。

### 前台资源首次请求与登录期公共资源对照

```sh
sh tools/s85/build.sh demand --demand
node tools/s85/runner.mjs demand --travel
python3 tools/s85/replay.py base-demand --fast --travel
python3 tools/s85/books.py demand
sh tools/s85/build.sh common --common
node tools/s85/runner.mjs common --travel
python3 tools/s85/replay.py base-common --fast --travel
python3 tools/s85/books.py common
c++ -std=c++20 -Wall -Wextra -Werror tools/s85/common.test.cpp -o tools/bin/s85/common-test
tools/bin/s85/common-test
PYTHONPATH=tools/s85 python3 -m unittest test_books test_wait
python3 tools/s85/check.py
```

两轮各用独立的本机服务端副本，均使用 --cache-pair。--demand 在 --ready 基础上观察前台对 10043740 的调用，核对当前 ResMan 单例与虚表偏移 0x1c，按 BSTR 长度读取首个 .img 层级。只保留 Map、Mob、Npc、Reactor、Character、Skill、Quest 和 UI 的 ASCII 路径。退出时报告首次、末次进入时间、首个调用方和请求次数。最多记录 4096 个不同路径，溢出拒绝采信。skipped 包含未归类的路径。该记录不能证明加载成功、实际磁盘读取或物品归属。

--common 试验只使用未预取时冷、热首图前均出现过的四个公共路径，所有原始访问保留。使用现有协作加载栈，在任务表就绪后按顺序查询，逐项清除返回的 VARIANT 并恢复寄存器与线程错误状态。每个查询结束后让出调度权。前台已经访问、开始换图、关闭连接、发起下一次连接或主线程要求汇合时，跳过相应任务或停止预取。已经开始的查询执行至清理结束。仅持有共享路径，无地图实例和角色指针。核对完成对照时要求四项均已在双击前成功返回。

### 选角与地图依赖

```sh
python3 tools/s85/selection_abi.py tools/bin/s4/gen
PYTHONPATH=tools/s85 python3 -m unittest test_selection
c++ -std=c++20 -Wall -Wextra -Werror tools/s85/selection.test.cpp -o tools/bin/s85/selection-test
tools/bin/s85/selection-test
sh tools/s85/build.sh scoped --scoped
node tools/s85/runner.mjs scoped --travel
python3 tools/s85/replay.py base-scoped --fast --travel
python3 tools/s85/books.py scoped
python3 tools/s85/check.py
```

--selected 只启用角色、地图和外观队列。--scoped 再加入现场采样得到的地图依赖，并在选中角色后给前台预览保留 500 ms 优先期。两种模式都使用 --cache-pair 和各自的临时服务端。selected 是早期未去重样本，reuse 是 --selected 的去重复测。检查的 SHA-256 仅针对编译时依赖的七个翻译函数，和用户选择的 EXE 及 WZ 文件无关。

* 004e2cc9 把角色状态中已经解码的当前地图交给原始存储函数。核对返回地址和接收位置，用当前会话内的角色编号关联地图，不保存名字、角色编号、来宾地址或网络内容到报告。
* 005f9b9f 创建选角界面时检查当前槽位。没有明确选择且只有一项时才预取该项。006059d3 和 006094ed 的调用在改变槽位后更新队列。只读取经边界检查的角色记录和可见外观，忽略遮盖层。无匹配记录时不做预测。
* 前台已请求和后台已尝试的路径最多保留 128 项，跳过重复预取。每次换角重新计数并取消未执行项。当前调用仍须完成 VariantClear，释放临时空间并恢复寄存器和线程错误状态。前台真实访问始终执行。预取等待窗口在汇合、断线、下一次连接、地图开始加载或 30 秒到期时关闭。
* field_hints.py 只接受四次对照均在地图根目录首次请求之后、首图出现之前请求的物件、怪物、NPC 和机关，要求单一且一致的地图编号。按最晚首次请求时间排序，最多取八项。每项都是编译期提示，未采样的地图仍可动态预取地图根和外观。没有跨玩家共享对象或任务进度。

S8_SELECTION interval 包含队列空闲等待。首图准备时间仍以双击至首个可见地图画面计算。报告将选角前最后 2300 ms 开始的超过 20 ms 的输入轮询间隔另列为 preview_gaps。没有记录时只说明该窗口中没有观察到超阈值的间隔。

同一 scoped 构建还需要一个独立的 base-preview 副本，play.py 同样指向 s85-scoped.mjs。先运行上面的快速双击回放，再运行以下对照。

```sh
python3 tools/s85/replay.py base-preview --fast --travel --preview
python3 tools/s85/books.py preview
python3 tools/s85/check.py
```

两组在频道双击与角色双击之间都安排 2300 ms 的等待。preview 在第 1000 ms 增加单击，保留 1300 ms 后双击。scoped 专门验证直接双击时剩余预取被取消。preview 要求再次选择后至少等待 500 ms，五个依赖在双击前完成，对应的前台首次访问晚于各自的预取，且两组链接证据完全相同。只覆盖同一角色的选择、取消、重选。不同角色切换在双槽位模拟测试中验证。

preview 的首次热启动没有发生频道握手休眠。books.py preview 会把该组保存到 s85_no_channel_wait 并报告非零退出。检查程序要求无相应定时器、无频道等待样本，并且登录和返回登录服的等待记录仍完整。该组只作诊断。复测使用相同的 s85-scoped.mjs 及 Wasm，在新的 base-preview2 副本中执行以下命令。该组同样没有发生热启动频道休眠，books.py preview2 也会记录诊断并返回非零。

```sh
python3 tools/s85/replay.py base-preview2 --fast --travel --preview
python3 tools/s85/books.py preview2
```

### 双槽位与已接任务

每个名字使用新的本机合成服务端副本。switch 和 backtrack 复用 scoped，启动前在仓库根目录运行以下命令之一。脚本只接受指定的两个目录，在禁用网络的 MariaDB 内调整副本中第二个合成角色的归属。不要对正式服务器或原始数据目录运行。

```sh
python3 tools/s85/two_slots.py switch
python3 tools/s85/two_slots.py backtrack
node tools/s85/runner.mjs scoped --travel
python3 tools/s85/replay.py base-switch --fast --travel --switch
python3 tools/s85/books.py switch
python3 tools/s85/replay.py base-backtrack --fast --travel --backtrack
python3 tools/s85/books.py backtrack
```

switch 在热启动没有频道等待时以非零状态保留诊断记录。backtrack 在第一次预取地图根后切换槽位，随后切回。检查每个任务的起止时间和所属槽位，避免用后来传送时的请求冒充首图依赖。

active 使用独立的单角色副本与预览操作。新增检查只读访问 004e6931 的返回值，核对已接任务的进度节点。用本地合成角色的只读查询结果核算预期数。将 `SELECT quest FROM queststatus WHERE characterid=2 AND status=1` 的单列数字输出（不带标题）通过标准输入传给 `python3 tools/s85/quest_fixture.py`，只输出已接数量与附加记录数量。

```sh
sh tools/s85/build.sh active --active
node tools/s85/runner.mjs active --travel
python3 tools/s85/replay.py base-active --fast --travel --preview
python3 tools/s85/books.py active
python3 tools/s85/check.py
```
