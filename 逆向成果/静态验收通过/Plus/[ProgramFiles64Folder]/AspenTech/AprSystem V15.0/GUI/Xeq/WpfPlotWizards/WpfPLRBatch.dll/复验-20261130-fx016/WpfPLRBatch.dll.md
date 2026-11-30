# WpfPLRBatch.dll · 41.0.0.614

本地独立复核确认源码和资源补齐产物通过本件静态范围，提交总控裁定及归档。固定 GitHub 主干 `1e986ea42e3cda225a380d0caa31373767f7d02f` 的逐件总表登记为「待静态验收」。

| 项目 | 记录 |
| --- | --- |
| 原件 | Aspen Plus V15 实装 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLRBatch.dll`，132,648 字节 |
| 原件 SHA-256 | `a01cfdd28c06a3b8441ac88bb262c6e722c74cf442edde9e071195fe7b886f00` |
| 固定共享工具 | `stable-main-52f954d8-r1`，清单 SHA-256 `487bc506b63dbc2a262ccec2c8cbbf08623def46f51ea049d398c652dda0c35b` |
| 冻结源码包 | [WpfPLRBatch.dll.source.zip](maker/frozen/WpfPLRBatch.dll.source.zip)，19 个成员，146,527 字节 |
| 冻结包 SHA-256 | `96539c2a6c3aaad22fb34dce1914ec6179fa46c969e9175d81e6bee276beee1c` |
| 独立复核 SHA-256 | `d91935e2d6bc5758e1c6d72c4fcac8fb19ee48d8ea5524b840e033c4d99f8f93` |

## 空目录回编与独立实测

冻结包包含可编辑 IL、10 项托管资源、Win32 版本资源、源码声明补齐表和构建入口。历史包提供 IL 和资源，历史逐字节报告记录的方法及原件布局回放仅用作来源证据。本轮从冻结输入独立运行 Framework64 ILAsm，随后按可编辑声明在新产物中补齐 58 项字段。构建入口只读取包内源文件和已核指纹的构建工具。源码说明和命令随冻结包归档，独立实测的完整参数、工具、依赖、日志及指纹见复核报告。

| 产物 | 制作 SHA-256 | 独立回编 SHA-256 |
| --- | --- | --- |
| 裸 ILAsm | `a2bad036b64f9f2748e28661353f080013b225590e7e99834ed97d003c51a6b2` | `eeeb32cc8efbcbd3b4eadefb11e9d28ed55d9e42adb9e8649a3c257ccf87572e` |
| 声明补齐 | `922ddda6b84197b45aeb62f4154a3a42c9cbf34942ca31a97987a237a38a0fe2` | `685831dde344db130f268409ae5d829b00f13b841e265ac8d35387c4dc34084b` |

两次声明补齐产物均为 123,904 字节。主智能体逐字节核对发现 18 字节变化，均位于 COFF 时间戳及 CLR `#GUID` 中的 MVID。原件的发行签名实测有效，候选为无签名静态参考。

- 裸 ILAsm 的差异已定位到 24 个 COM `_VtblGap` 标志、29 个方法头 `InitLocals` 标志、2 个参数名索引和 3 个 PE 字段。源码声明补齐这些字段，IL 中保留原件的程序集级 `DebuggableAttribute`。冻结报告和独立核验各自保留裸输出及补齐输出的证据。
- 补齐产物的 493 个方法定义全部配对。425 个有体方法的 13,052 条 CIL、13 个异常区、2,759 处调用或函数取址及解引用后的目标相符。68 个无体声明有原件证据。方法元数据、外部程序集身份、必要 PE 加载字段和资源均得到核对。
- 13 个程序集引用逐项绑定到实装依赖身份及指纹。10 项托管资源和 Win32 版本资源同内容。CLR 托管资源区大小相差 59 字节，复核证实差额来自资源间隙及尾部的零填充。
- WPF 静态核对覆盖 9 个 URI 与实装卫星 DLL 的 BAML 键、37 个 `ConnectionId` 与连接器分派、目标字段和控件类型，以及 15 组事件订阅和委托处理器。记录共用卫星的文件指纹。
- 独立配对检查只改一项无安全用途的常量指令。专项对照准确指出该方法的 CIL 差异。

## 缺口与交接

独立复核的静态范围内未发现影响整件的未解释差异。Windows 重建对照阶段再验证宿主加载、动态绑定、COM 激活、界面行为以及签名策略。下一步由总控按固定主干验收规则核对逐件证据、更新正式状态并办理归档。 [主干验收规则](https://github.com/DenseFLoe/Aspen-for-mac/blob/1e986ea42e3cda225a380d0caa31373767f7d02f/docs/static-acceptance.md)

固定 CLR 工具的兼容运行保留 `inconclusive` 原始报告，记录原始令牌与资源布局差异。专项实测补充解析后绑定及资源证据。 [共享工具 Issue #594](https://github.com/DenseFLoe/Aspen-for-mac/issues/594) · [本件增量实测](maker/ISSUE-DRAFT.md) · [PowerShell 兼容 Issue #546](https://github.com/DenseFLoe/Aspen-for-mac/issues/546)

[任务回执](RESULT.json) · [冻结指纹](maker/frozen/FROZEN.json) · [独立复核](reviewer/REVIEW.md) · [逐成员复核指纹](reviewer/members.json)
