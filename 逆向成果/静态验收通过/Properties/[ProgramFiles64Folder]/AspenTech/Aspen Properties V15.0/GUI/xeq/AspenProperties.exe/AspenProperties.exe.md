# AspenProperties.exe

**本轮静态验收通过，交总控登记及发布。** 此裁定绑定 Properties V15.0、文件版本 41.0.0.614、实装路径及冻结候选。主干基线为 `7a23eb28ff4bb24159e86b2eb805decf2f633367`。 [基线对象记录](https://github.com/DenseFLoe/Aspen-for-mac/blob/7a23eb28ff4bb24159e86b2eb805decf2f633367/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E5%BE%85%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6/Properties/[ProgramFiles64Folder]/AspenTech/Aspen%20Properties%20V15.0/GUI/xeq/AspenProperties.exe/AspenProperties.exe.%E5%BD%92%E6%A1%A3%E8%AF%B4%E6%98%8E.md)

| 对象 | SHA-256 |
| --- | --- |
| 实装原件 `C:/Program Files/AspenTech/Aspen Properties V15.0/GUI/xeq/AspenProperties.exe` | `befe2ad8be5806a753a3f8da3516c88a996209b871d63701035ff537cd584967` |
| [冻结候选 AspenProperties.exe.static-il-v1.zip](AspenProperties.exe.static-il-v1.zip) | `fd814f52a2f97c7c43e6128e15384cb9cacab9666ceeb79d9634cac670534d26` |
| 制作方产物 | `c4b2a0cd50b8f8c073d797b8368bd03c300a5aa007e829fcb78181a5682577ab` |
| 独立复核产物 | `7b74aeeff6cbc82614e5de0483c5688a79a52cb325c5a7bee09e3435ae4873d9` |

包内含可编辑 IL、原始托管及 Win32 资源、可读 XAML、重组装和原件比较入口。旧 C# 编译中的 `DebugLogger`、`DoCloseSplash` 和 `SplashStatus` 解析失败对应外部类型及委托。新候选以程序集限定的 IL 引用保留这些绑定。独立复核从空目录执行组装并核对全部 54 个 MethodDef、14 个异常区、3 个托管资源内层项、11 个 Win32 资源叶和启动及 Splash 回调。逐方法检查的 21 个无体声明对应原件 COM 互操作声明，其中含 4 个具名占位槽。原件、独立产物和包内 XAML 三份相同。 [制作过程](../../../../../../../../production/PRODUCTION.md) · [独立复核](../../../../../../../../review/INDEPENDENT-REVIEW.md) · [证据指纹](../../../../../../../../review/evidence-index.json)

独立产物与制作方产物相差 17 字节，均定位到构建时间戳和 MVID。对照实装原件时，独立复核逐区间核实了方法去重、元数据与资源地址、CodeView 调试记录和发行者证书表导致的布局差异。原版与回编件的代码节其余字节全部为零。Windows 对照阶段使用已安装侧车配置的原值，验证程序集和 COM 装载、发行签名策略及窗口行为。 [PE 对照](../../../../../../../../review/rebuilt/pe-resources.json) · [配置边界](../../../../../../../../sidecar-evidence.json)

工具入口、实测退出码及改进用例已在回执中登记。 [任务回执](../../../../../../../../RESULT.json) · [工具 Issue 草案](../../../../../../../../TOOL-ISSUE.md)
