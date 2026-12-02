# 2026-12-03 静态验收未通过

逐件保留总控复跑及实施证据。

- [asycfilt.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus-Properties/Windows/SysWOW64/asycfilt.dll/asycfilt.dll.md)。GIF 分派的 19 个编号均能对上，但交付缺可重建的跳转表和运行时异常处理绑定，另漏 27 字节原生代码与两项 PE 资源。已对照本机原件、主干反汇编和正式发布的伪 C。
- [AMOSLinear.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Open%20Solvers%20V15.0/Bin/AMOSLinear.dll/AMOSLinear.dll.md)。主干 W2 IL 对 12 个实际 x64 原生方法全部解码失败，W2 C# 只给出这些方法的声明且主干链接失效。正式交付缺少 Win32 版本资源、清单和可编辑原生加载结构。已有本地探针保留两个资源并接回原生方法，但仍缺七条 ImplMap，存在未解释的元数据和加载结构差异。
- [AMOSLinear.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Hydraulics%20V15.0/AMOSLinear.dll/AMOSLinear.dll.md)。原件启动流程调用的 _getFiberPtrId 有 x64 实现，W2 C# 只保留 extern 声明，W2 IL 将原生指令误作 CIL，历史本机源码也未补齐。114 个托管方法的指令字节和 5 项 Win32 资源已有匹配证据。
- [ACMOtfReader.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/AMSystem%20V15.0/Bin/ACMOtfReader.dll/ACMOtfReader.dll.md)。主干正式 IL 导出把 6 个原生方法误读为 CIL，未交付其实现。本机最新候选的 114 个托管方法和十项资源已核对，但 19 个原只读字段及 IAT 位于可写节，PE 装载字段也与原件有差异。
- [EDRProperties.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/EDRProperties.dll/EDRProperties.dll.md)。安装原件确认有 32 项的运行时跳转表，现有汇编只列首项。另缺被引用的数据定义及版本资源，主干伪 C 链接所指文件缺失。
