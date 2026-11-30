# InfragisticsWPF.Controls.Editors.XamComboEditor.dll

Aspen Plus 实装版本 21.1.20211.27。本轮对固定主干 `1e986ea42e3cda225a380d0caa31373767f7d02f` 的这件原件完成了独立静态复核，结论为源码静态等效。总控办理正式归档和发布。

原件为 `C:\Program Files\Common Files\AspenTech Shared\Aspen CXS V15.0\SummaryGrid\InfragisticsWPF.Controls.Editors.XamComboEditor.dll`，221,736 字节，SHA-256 为 `d93f471db7831e4605376a7c9ee616221d547cdb31ab4f209f2a1fd3460093f3`。

## 构建与复核

- 可编辑 IL 和四项构建资源来自历史 v2 包。恢复一项原程序集特性和 41 个方法的空局部初始化标志。Framework ILAsm 4.8.4161.0 显式链接 Win32 资源。编译后按构建配置写入 COFF Characteristics、构建时间戳和由源码指纹导出的确定性 MVID。独立复核按三处变更还原并复算了原始编译输出。
- 冻结源码包有 21 个成员、370,083 字节，SHA-256 为 `55a9ebef3506276b345d0d68c2fcd9c6f5bcd22073d9453f72d4aafacf4a06f9`。制作、独立复核及复跑均得到 217,600 字节的候选，SHA-256 为 `00915d8835753b7dbad3ae078b430067aa9ffdfbb3c11dffd057106c1f2fe550`。
- 核对 1,093 个方法声明、1,085 个 CIL 方法体的 23,905 条指令、100 个异常子句、5 个抽象声明、3 个 P/Invoke、12 个程序集引用及必要 PE 加载字段。候选新增的 7 条 TypeSpec 是已有类型的重复编码，1,173 处直接 TypeSpec 引用的解析结果一致。单字节负对照准确检出一处 InitLocals 变化。
- 三项托管资源和 Win32 VERSIONINFO 的命名负载一致，含 10 个 BAML 主题及 11 条字符串。双方保留相同的控件、事件和数据绑定调用。SpecializedTextBox 的 `PART_ContentHost` 查找一致，实际宿主模板的绑定留待 Windows 对照。

## 差异与下一步

候选保留程序集公开身份，强名称槽为空，CorFlags 由原件的 0x9 变为 0x1。候选没有原件的 Authenticode 证书和 CodeView 记录，另有 MVID、链接器、布局及校验和差异。Windows 对照阶段验证适用签名条件下的宿主加载、实际模板解析、事件和数据绑定行为。

固定共享工具的逐件入口返回待核（退出 2）。共享报告列出 1,007 个按原始字节比较的方法差异。逐成员解析及分项资源证据支持本件静态等效结论。 [共享工具 Issue #594](https://github.com/DenseFLoe/Aspen-for-mac/issues/594)

[冻结源码包](XamComboEditor-direct-v1.zip) · [独立复核报告](<../../../../../../../review/REPORT.md>) · [复核指纹](<../../../../../../../review/SHA256.json>) · [空目录复跑入口](<../../../../../../../REPRODUCE.ps1>) · [逐件回执](<../../../../../../../RESULT.json>)
