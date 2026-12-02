# PSVSizingEngine.dll W2 C# 导出

从 W2 发布包恢复的 845,949 字节 C# 导出。原件为 Plus 安装的 Aspen Safety Analysis 41.0.0.55，SHA-256 为 `5d1828a5c27bb7210296db7d0d621b4cfa982e8277a4ee1e50f8a8b0b78549ce`。导出的 SHA-256 为 `c6ab66f4e1f4f5d5a473cef6ea474c885414290f68c9c92ef529586f8458836e`。

静态复核确认第 416 行的 VB 静态字段名使 Roslyn 4.8.0 报语法错误。同版 ILSpy 9.1.0.7988 重导出可复现。此文件作为 W2 历史成果保存。修复后的候选须按整件标准核对字段初始化、异常区、结构和资源。[逐件报告](../../PSVSizingEngine.dll.md)
