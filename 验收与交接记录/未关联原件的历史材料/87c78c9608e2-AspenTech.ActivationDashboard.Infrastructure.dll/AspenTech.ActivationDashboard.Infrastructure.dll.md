# AspenTech.ActivationDashboard.Infrastructure.dll

本件的 v2 候选通过了原件级静态复核，交总控审核和办理归档。主干回读时，本件状态为「待静态验收」。本轮只处理这一件，所有复现输出都保存在任务目录内。

## 原件和交付

| 项目 | 记录 |
| --- | --- |
| 产品和实装版本 | Aspen Plus，AprSystem V15.0 |
| 文件、产品和程序集版本 | 41.0.0.19 |
| 实装路径 | C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\AspenTech.ActivationDashboard.Infrastructure.dll |
| 原件大小与 SHA-256 | 182,312 字节，47f1a96ecbf6c5e3107c6b155425ff3afe93e66165faab20a836aeee53c83dc6 |
| 冻结候选与 SHA-256 | [candidate-v2.zip](producer/v2/candidate-v2.zip)，145,423 字节、16 个成员，4dba7fcd3b6498adaefac77dac85f8c0e236ab373e3eec70a8da899cd0c4f63f |
| 适用标准 | d0664f473dbd651b7a6725ff6b747c3118d66c3c 固定取数。cd5c56ca9fed4373564d12abc413e151aa820a18 回读确认本件状态、报告和判据一致。 |

[主干静态验收标准](https://github.com/DenseFLoe/Aspen-for-mac/blob/cd5c56ca9fed4373564d12abc413e151aa820a18/docs/static-acceptance.md) · [取数与原件核对](main-baseline.json) · [冻结包逐成员指纹](producer/v2/freeze-manifest.json)

## 静态复核结果

- 从历史归档的可编辑 IL、两项 CLR 资源和一项 Win32 资源新汇编。包内说明记录了来源与工具指纹。两个 PE 标志字按原件值恢复，其余构建差异及命令保存在独立复核里。
- 1,058 项方法定义全部对应，包括 738 个带体方法与 320 个无体声明。17 项程序集引用与外部 IATVApp 声明对应。两个 WPF 连接方法的指令及绑定、两项托管资源和一项 Win32 版本资源均与原件一致。
- v1 的一条程序集级 DebuggableAttribute 随 ILDasm 导出成注释，重编时丢失。v2 恢复这条可编辑声明。直接读取二进制确认全部 542 项自定义属性，以及恢复项的归属、构造器与值吻合。复核以相同原件拒绝 v1，接受 v2。
- 独立复编产物为 178,688 字节，SHA-256 为 8b751e646ae0fae4596b64e65557dfd594924d1a833d3c1a5085699ad62a096d。包内比较通过，独立读回也确认了差异范围。生成 DLL 留在复现目录，冻结 ZIP 只带可编辑内容、必要资源、入口和证据。

[独立复核报告](review/v2/REVIEW.md) · [独立复核指纹](review/v2/REVIEW-BINDING.json) · [v1 错误报告](review/v1-REVIEW.md) · [共享工具 Issue 草案](producer/v2/shared-tool-issue.md)

## 差异和后续

原件多出一条没有方法局部变量或 calli 引用的 StandAloneSig。55 条有用户的局部变量签名已对应。文件布局、MVID、时间戳及链接器字段有差异。实装原件保留了原厂 Authenticode 签名及调试目录。宿主加载、签名策略、实际连接和授权行为留到 Windows 对照阶段。

历史 C# 快照仍有 ATVInterfacesVB/IATVApp 的 CS0246。继续 C# 路线时，先核实 Plus 范围内可用的匹配引用或确认同一现役绑定规则，再重编比较。本件的静态判定依据是已复现的 IL 路线。共享 CLR 读取器在本机 PowerShell 7.2.2 上因 Stream.ReadExactly 报 CS1061，本轮采用包内静态入口和独立的二进制读取器完成核对。

总控可用 RESULT.json 核对最终冻结包、独立记录和复现命令，再按主干规则办理归档。
