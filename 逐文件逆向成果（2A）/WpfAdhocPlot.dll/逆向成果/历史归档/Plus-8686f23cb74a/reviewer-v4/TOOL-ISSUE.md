# Issue 草案：show 摘要保留 CLR reader 诊断的第一条错误，直接定位 ReadExactly 不兼容

实测入口为 `tools/reverse_acceptance/verify.py item --original <实装主件> --sha256 c647c2decb36d718965252b3f186c8fb33e5d8837a2122663ce1f2f09a1b748d --delivery <候选目录> --product Plus --original-path "[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/WpfPlotWizards/WpfAdhocPlot.dll" --rebuilt <直接编译的主件>`。同一 PowerShell 会话令 TEMP、TMP 指向本次取证区，PYTHONPATH 指向项目 `.local/aspen-acceptance-work/deps`。实测 Python 3.12.10、pwsh 7.2.2.0。读入主件 c647c2de…，编译件 ea89b361…，通用入口退出码 2。比较器报 `ManagedEvidence.cs(217,16): error CS1061`，原因是运行时 Stream 上没有 ReadExactly。完整 stdout 在 `evidence/shared-tool.json`。

随后实际运行 `py -3 -B -X utf8 tools/aspen_work_summary.py show <shared-tool.json> --examples 3`。保存的 `evidence/shared-show.json` 只给出 `whole_item_proof_outstanding` 和 `clr_reader_error`。摘要输出没有底层 reason，操作者必须重开整份 JSON 才能分清编译器、输入文件还是数据错误。建议 show 在 reader 错误样例中摘录单行错误码、源文件/行号以及出错成员名；例如 `CS1061 ManagedEvidence.cs:217 Stream.ReadExactly`。保留原报告与原验收状态。建议测试覆盖本次多行本地化 Add-Type 报错和一个 JSON 读取错误，普通比较差异按原有摘要展示。

入口 SHA-256：verify.py `63a53cc7de90ce8c8e2c050cce562921d0a021e31fa622828ff6b55be81d7121`，ManagedEvidence.cs `18896ec8697c8ac5b95f6269c31c9b87ddf1ee6d85285628095de82cc8f93908`，aspen_work_summary.py `4d8296fe9617988656c957f20a99f91ea977635f849e1882f1cb5450b26ac161`。本件另用 .NET 9 静态读取器完成核对。此处仅交草案，由总控审核后决定发布。
