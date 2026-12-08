# AspenTech.ActivationDashboard.EnergyAnalysis.dll

2026-11-30，20261130-p23。本地独立静态复验通过，交总控核验、登记和发布。主干最近回读为 `2088b0a03aad4f30288adef75723ceddd6231fb0`，对象仍为静态验收未通过。主干静态标准及原报告与复验基线 `e6ed1e29f8cd4489a1102bb5aa70906577c338a4` 一致。

- 来源为 Aspen Plus V15.0 实装 `GUI/Xeq/Modules/AspenTech.ActivationDashboard.EnergyAnalysis.dll`。文件和程序集版本 `41.0.0.19`，256,552 字节，SHA-256 `02c6189882943dedf7f1fb3877e86b07b6297dd87c57d02a99649dbd8a1e1a5c`。
- 冻结 v5 共 40 个成员，226,536 字节。ZIP SHA-256 `2aefde75d1998dadc7249c4a071291b5a6b0d1dc453d14de6835a53a5662bb7b`，交付树 SHA-256 `320d24650505b6234166479a77f8845d50d8014f27bf003776ec9c2af7425c70`。包内保留完整可编辑 IL、C#、两份 WPF XAML、PNG、RESX、编译态资源、构建及回放入口。完整 PE 和生成 DLL 均为 0。
- 两次独立从归档 IL 和资源新编，归一中间件 SHA-256 均为 `9a80ca6429efb049688c21f49ed1eaa7a6c59d0f2061f48bd6a3d45a14bcf0da`。最终产物均与实装原件逐字节相同。回放沿用原件 PE 布局、CLR 元数据、资源、调试记录及原发行证书表。
- 122 个方法定义中有 121 个有体方法和 1 个抽象声明。主干失败报告的四项均闭合。核实两个布局的控件、33 处绑定、两处样式事件、两张 PNG、34 个字符串和 C# 导出尾部。仅改变缩放常数并同步指纹的负控制按预期退出 1，无最终 DLL。

在 Windows 新目录解包，从包根运行 `python -I -B -X utf8 reproduce.py --original $orig --output $run`。其中 `$orig` 为上述已核原件，`$run` 为新的短输出目录。归档内同名说明含工具版本、UI 复核命令和输入要求。任务根 `RESULT.json` 绑定冻结包、独立报告 `review/REPORT.md`、机读证据 `review/REVIEW.json` 和各文件指纹。

通用验收器在本机 PowerShell 7.2 的 `Stream.ReadExactly` 调用返回待核。此次裁定依据独立逐件专项、两次字节比对和负控制。Windows 对照仍需在原厂宿主中核对 UI 交互、数值与单位、状态持久化及实际依赖绑定。原件请求 MMControls `41.0.0.604`，本机 AprSystem 静态参考为 `41.0.0.614`。共享打包工具的纯源码支持问题已用本件复现。[Issue #505](https://github.com/DenseFLoe/Aspen-for-mac/issues/505)
