# AspenTech.AspenONEShare.dll

**裁定为整件静态验收通过。** 本件为 Aspen Plus V15.0 组件 AspenONE Share。文件和程序集版本为 9.0.0.0，实装路径为 `C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/AspenTech.AspenONEShare.dll`，原件为 241,192 字节。GitHub 主干基线为 `7a23eb28ff4bb24159e86b2eb805decf2f633367`，该件在基线的状态为待静态验收。 [主干对象](https://github.com/DenseFLoe/Aspen-for-mac/tree/7a23eb28ff4bb24159e86b2eb805decf2f633367/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E5%BE%85%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6/Plus/%5BProgramFiles64Folder%5D/AspenTech/AprSystem%20V15.0/GUI/Xeq/AspenTech.AspenONEShare.dll)

| 证据 | 完整 SHA-256 |
| --- | --- |
| 实装原件 | `53c6f77ae980c83eb1b4e267defe2e322c795059f05990e356521ed079d75c65` |
| [冻结源码包](AspenTech.AspenONEShare.dll.source-v1.zip)（305,665 字节，34 项） | `39e684e6298bd1474fe7b44b9e82e33276ba09dab31083edf00bb9a099be1ad4` |
| 包内可编辑 IL | `2e83ad78884eeb4de93ddce2fcc866965deb88fce4fd0ca08adff30ffe5663e9` |
| [独立复核报告](../../../../../../../../review/REVIEW.md) | `190e44cc71c6ab7482dabddafd1b40760f3fb5c08c6a77964807b3ed8f575eb9` |
| 独立回编 DLL（230,400 字节） | `b18e3eb88d48752bd4f31d77f7e1a78775008c8ef818a26d441bbcd86ccaf11d` |

## 恢复及复核

旧 C# 候选的优化和未优化构建均报 CS0246，缺少 Ionic、Metadata_SDK、XamlToPng 对应引用。新交付用微软 ILDasm 9.0.23 导出可编辑 IL 和原件资源，由 .NET Framework ILAsm 4.8.4161.0 直接组装。组装入口使用包内源码和资源，保留 13 项原有引用的完整身份。三个外部业务依赖分别是 Ionic.Zip 1.9.1.6、MetadataSDK 9.0.0.0 和 XamlToPng 9.0.0.0。原件的无体 COM 槽 `06000265` 在候选中对应 `0600023B`。构建器依 IL 声明把 ILAsm 自动改写的槽标志恢复到原值，方法体均由 ILAsm 生成。四份具名资源与 Win32 版本资源随件归档，12 份解码 XAML 随包提供布局对照。

独立复核从空目录回编，同时采用微软 ILDasm 和元数据比较，对齐了 90 个 TypeDef、289 个字段、189 个属性、13 个事件和 626 个 MethodDef。583 个 CIL 方法、43 个无体声明及 81 个有序异常处理区均对应。原件独有的 14 个 TypeRef 和 8 个 MemberRef 已逐项检查，保留表行、签名与方法实现对这些引用的入边合计为零。在正常离线界面抽查了 DriveControl 的按钮与 Click 回调、可用状态绑定，以及 PopUpDataGrid 的姓名和邮箱列绑定。五份资源和 12 份 XAML 均通过三方指纹比较。独立回编副本中只改变 `DriveButton_Click` 的一个 IL 常量，比较器准确检出对应方法差异。 [逐方法和资源比较](../../../../../../../../review/comparison/comparison.json) · [独立检查](../../../../../../../../review/independent.json) · [反例结果](../../../../../../../../review/negative-finding.json)

## 差异和下一阶段

回编保留原程序集公钥和 128 字节强名槽，构建产物处于延迟签名状态。原厂强名实签、Authenticode 发布签名及 CodeView 调试记录属于供应商发布产物。资源间 15 字节原件零填充已核对。三次源码回编仅 COFF 时间戳及 MVID 不同，屏蔽这两处后 SHA-256 同为 `8b470b8c77942464b641f52b2170c98b533bb1d7db7cf088c504648bd4415ee4`。签名信任、实际宿主加载、外部依赖绑定及界面运行行为留待 Windows 重建对照阶段。 [回编指纹对照](../../../../../../../../coordinator-evidence/build-normalization.json)

本件按原件级证据确认通过，交总控登记及发布。命令、工具和证据指纹见 [RESULT.json](../../../../../../../../RESULT.json)。共享审计工具显式选择为空时返回成功，拟提交的修复范围见 [Issue 草案](../../../../../../../../TOOL-ISSUE.md)。

