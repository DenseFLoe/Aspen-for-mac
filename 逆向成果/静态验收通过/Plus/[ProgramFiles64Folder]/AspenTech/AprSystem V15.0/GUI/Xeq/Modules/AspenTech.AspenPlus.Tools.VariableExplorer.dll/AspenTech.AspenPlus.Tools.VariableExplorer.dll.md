# AspenTech.AspenPlus.Tools.VariableExplorer.dll

本地整件静态等效通过，交总控裁定。主干基线 `cf14dbe344f4d0edafa6e4374d4f14d74acfb025` 将本件列为「待静态验收」。

## 原件与交付

- Aspen Plus 41.0.0.614，来源为 `C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/Modules/AspenTech.AspenPlus.Tools.VariableExplorer.dll`。原件 38,952 B，SHA-256 `47f1050bd5e913dcea0ce863ff93dd206614c340ccca4afe4394faa49070b2b0`。
- v6 源码包 SHA-256 `ecf2c1143c92a6edaed3ca578843ab666ccbed0759bac60bfdd89f4092c88985`，17 个成员的文件树 SHA-256 `ab2b9d75c5bebc58e2c99c3344acb46ea0f2cc14aaaf9475d4fef52ebbe19286`。
- 独立复编件共 28,672 B，SHA-256 `3b5a41ce59581f30e7f6659d73d99e599f2384d135f3a04241dffd6a89928f0c`，与制作方两个空目录的回编件一致。

本次选用完整可编辑 IL。旧 V5 C# 的 IL 文本比较为 63/79 项完全一致，另有 16 对声明因标题标志差异未能配对，分别是 8 个缺 `specialname` 的参数化访问器和 8 个 `_VtblGap`。旧 V5 的逐字节复现使用了原件 CLR 元数据回放。v6 的构建只读取同包 IL 与 Win32 资源，在候选自己的元数据中定位 ILAsm 自动改动的 COM 槽位标志，并从源码设定 PE 特征。

## 独立静态复核

- 57 个方法体和 22 个原件无体声明全部核对。第二套读取器直接比较了 1,978 条指令、15 个异常区间及三组 COM 接口的声明顺序、访问器绑定、标志、DispId 和封送。实际对照中的 ILAsm 中间件有 8 处槽位标志差异，最终候选为 0 处。784 个符号操作数中有 379 个令牌重新编号，解析目标相同。
- Win32 版本资源逐字节一致。随安装的 en-US 卫星是 WPF 部署依赖。包内的 `variableexplorer.baml`、可编辑 XAML 和静态证据可核对布局、控件、命令及绑定。18 个程序集依赖的标识和指纹已复核。
- 通用 `verify.py item` 在本机 PowerShell 7.2.2 因 `Stream.ReadExactly` 触发 `CS1061`，退出 2。冻结包专项的 .NET 9 读取器与独立 Mono.Cecil 检查均已实测，原始输出随复核证据保存。

## 复现与后续

将同目录 v6 ZIP 解到空目录，从解包目录运行 `pwsh -NoProfile -File ./build.ps1 -Out <新的输出目录>`。默认工具为 .NET Framework x64 ILAsm 4.8.4161.0。任务目录 `review/REVIEW.json` 的 `commands` 保存实测构建、专项比较和第二套读取器的参数。

任务目录的 `review/REVIEW.md` 为独立复核报告，SHA-256 `fadfff9b4f0353df5081496d0b46a20a7703e6a11ecbae98075f31cb8e79e0e3`。证据包 `review/review-evidence.zip` 含 46 项核验材料，SHA-256 `ea841a8048fbf70ddcfd5bc8fa530b6c023ad18ca59f4528a6de21e7e166a328`。共享工具改进草案和配对实测位于 `tool-issue/`。

候选未签名，缺少原件的 PDB CodeView 记录。后续 Windows 对照应验证宿主加载、en-US 卫星部署、WPF 交互和 COM 实际调用，并由正式部署流程处理签名。
