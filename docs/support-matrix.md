# v083 支持矩阵

本页记录 Native 开发构建的 S6 回归范围。场景使用锁定的 `MapleStory.exe`、WZ 和 recomp-kit。技能与装备候选来自固定提交的 Cosmic v083 参考源码。游戏内验收记录见 [S6 场景报告](../reports/scenario-results.json)。

2026-12-12，用户反馈已手测 [S6 清单](../plan/MapleStory-v083-static-recompilation-plan.md)中的代表性玩法与物品操作、v083 界面和 13 条职业路线的逐转技能，未报告明显问题。三项按用户手测勾选。本次反馈未附逐技能记录或各界面的服务器配置明细。下表保留已有的测试证据与待对照项。

| 类别 | 首版回归场景 | 当前范围 |
|---|---|---|
| 联机 | 登录、选角、进图、频道切换和返回 | 实测 Scania CH.1 → CH.2 → CH.1。隔离服务可通过 PIN 和 PIC 登录 |
| 移动与地图 | 走路、跳跃、爬梯、地图机关和往返 | S5 已验证基本移动与传送门。Terrace Hall 的梯子和传送门纳入 S6 |
| 战斗 | 13 条职业路线的一至四转技能、怪物行动、资源消耗和冷却 | 45 个职业阶段已执行切换，锁定 WZ 和 Cosmic 的 29,885 个技能等级整数一致。已验证一转法师加点、前置、Magic Guard 和 Energy Bolt，1 级 Magic Claw 在 XP 和 Native 均扣 10 MP。普通角色已复测受伤、死亡和复活。逐项技能效果及怪物仇恨待对照 |
| UI | v083 全界面，包括商城、Trade、Menu、ShortCut、键位和快捷栏 | 129 个原版界面资源纳入场景。隔离商城已验证预览、愿望清单、模拟购买、送礼和回图。隔离 MTS 已进入并回图。ShortCut 的八个入口已逐项打开。Native 和 XP 已完成玩家间物品转出及返还 |
| 资源 | WZ 读取、动画、音效、切图回收 | 复用 S4 的 WZ 和媒体基线，按场景记录新增路径 |
| 异常 | 错误密码、拒绝或中断、文件缺失、版本失败、退出与隔离服务重启 | 已实测错误密码、三次 TCP 拒绝后退出、缺少 Base.wz 时确认提示后退出、版本不匹配、进图后断线重试并正常退出，以及隔离服重启后重登 |
| 稳定性 | 60 分钟重复玩法和切图 | 120 个地图采样帧与预期一致，客户端正常退出。热身后纹理和音频对象进入稳定区间，活动 socket 持续为 1。报告载明回放的构建范围 |

骑士团、龙神，以及浏览器的完整联机回归另列。S6 完成后再更新发布支持范围。

Trade 包含底栏的 MTS、玩家间交易和适用环境中的 Cash Trading Room。Menu 与 ShortCut 的每个子入口各有场景。完整分组和预期行为见 [S6 界面场景](../tests/scenarios/s6-ui.json)。

隔离实例的 MTS 可打开 Wanted 和 Auction。固定版本的 Cosmic 缺少求购和拍卖的交易处理，列为服务端限制。S6 仍验收两页的打开和返回，以及服务端支持的定价交易。[Cosmic MTS 处理器](https://github.com/P0nk/Cosmic/blob/fec53bc7714dc0f1ae3f50b2986cdf2727e0912a/src/main/java/net/server/channel/handlers/MTSHandler.java#L194-L398)
