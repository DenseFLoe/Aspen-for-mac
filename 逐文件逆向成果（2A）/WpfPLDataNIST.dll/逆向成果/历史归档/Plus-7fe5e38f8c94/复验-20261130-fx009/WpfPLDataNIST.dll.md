# WpfPLDataNIST.dll

本轮本地静态验收通过。独立复核实编三次，最终均产出 130,560 B 的同一文件，SHA-256 为 `121a6247bf009ed84558942a83be5c443989fca5d2da69712a396fafb3817742`。正式登记由总控处理。固定主干 `52f954d8fbc1af1b02d6262123915f3b37201b92` 的逐件总表状态为「待静态验收」。 [固定主干验收标准](https://github.com/DenseFLoe/Aspen-for-mac/blob/52f954d8fbc1af1b02d6262123915f3b37201b92/docs/static-acceptance.md)

原件属于 Aspen Plus。实装文件和程序集版本均为 `41.0.0.614`，原路径为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLDataNIST.dll`，140,328 B，SHA-256 为 `62ca577d31db4bbd418e6e5aa93625a18f6bf1c1122b167b91571a760cb57f84`。

同目录冻结包 `WpfPLDataNIST.dll.editable-il.v2.zip` 含可编辑 IL、16 项命名托管资源、Win32 `.res`、构建入口和实测证据。ZIP SHA-256 为 `3064e16b81fa288cd6dd2a686b5de8eb9c642f10b88a562c9dc194420d177ad3`，共 44 项。包内清单 SHA-256 为 `473cba42dea48226a777db8d0dc1659cbd23e2a3be1b4164ec22848d0e58290b`。

## 构建与验证范围

- Microsoft .NET Framework ILAsm 4.8.4161.0 在空目录用包内 IL 与资源生成直接产物。构建入口保留直接产物，并用源码声明修正该产物中的 21 个 COM 槽标志、2 个参数空名、1 个合成的表尾 Param 行及所声明的 PE 特征。构建输入限于本包的源码、资源和工具链。
- 逐项核对 195 个方法定义，包括 132 个带体方法和 63 个原有无体声明，覆盖全部 31,543 B CIL、局部签名、分支和 2 条异常子句。按语义解释 1,638 处编号差异。另核对 20 张非空 CLR 表的 1,310 行、8 条程序集引用、1,097 个外部成员指令引用及 82 项外部显式接口映射。
- 独立 ILSpy 交叉对照覆盖 10,752 条指令。独立 PE/CLR 读取器核对了 COM 槽归属与标志、参数及引用边界、PE32/I386 和 CLR 加载字段、`mscoree.dll!_CorDllMain` 的导入槽和重定位、16 项托管资源及 1 项 Win32 版本资源。托管资源目录仅有 96 B 零填充差异。
- WPF 核对范围为本 DLL 的 `ThemeInfo`、`RibbonPlotWizardMgr` 注册、宿主接口和资源绑定。两个文件均无本地 Event 行及 BAML/XAML 资源。共享通用入口退出 2，原始投影中的 73 条方法差异、元数据和资源目录差异由逐方法、逐表、逐资源证据解释。

## 复现与后续

把冻结 ZIP 解到新目录，在该目录运行 `python -B -X utf8 ./build.py --out ../nist-build`。包内同名说明有比较命令和工具版本。任务根 `RESULT.json` 记录产物、复核报告和证据指纹。`review/REVIEW.md` 记录独立构建、逐项检查、对照用例以及实测命令。`tool-issue/ISSUE-DRAFT.md` 记录旧专项对合法缺失 MethodSpec 或 EventMap 表的两处可复现错误。

历史归档的 `patched=1576` 统计 1,576 个被写入的四字节字段，写入宽度合计 6,304 B。实际变化字节数未测。该历史回放的结果仅供溯源，本轮裁定基于独立回编。

重建产物为未签名文件。原件含 10,280 B Authenticode 目录，并有不同的调试记录和构建信息。宿主加载、签名要求、COM 实际调用及数值行为列入 Windows 对照阶段。
