# 共享 CLR 读取器在 PowerShell 7.2 上的同件复现

关联 [Issue #546](https://github.com/DenseFLoe/Aspen-for-mac/issues/546)。本轮输入为实装 WpfPLHyCyc.dll 41.0.0.614，SHA-256 d91c0238fb402ab15c0ab9fd6b3f01999f7a6668ca52c1b3a7590fca27895a1b。同一个文件作为两个输入，可排除两个程序集实际相异引起的诊断。

从项目根运行以下命令。复验时在允许写入的空目录设置 TEMP 和 TMP。输入同一 SHA-256 的本地实装文件即可。
 
    $original = 'C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLHyCyc.dll'
    python -B -X utf8 tools/reverse_acceptance/managed.py $original $original

PowerShell 7.2.2 下退出 2，输出 inconclusive / clr_reader_error。Add-Type 在 ManagedEvidence.cs 第 217 行报 CS1061，找不到 Stream.ReadExactly。方法结果为空。当前执行的 managed.py SHA-256 为 cd3e0d3ad5080a9e7acc616a5b379cfda7fc2472660dbf3aec622f6e3bd1314b，ManagedEvidence.cs SHA-256 为 18896ec8697c8ac5b95f6269c31c9b87ddf1ee6d85285628095de82cc8f93908。原始输出和退出码见本目录同名前缀文件。

按 #546 公开的预期，若工具支持 PowerShell 7.2，应正常完成同件比较并列出有体及无体方法。若工具提高最低版本，应在启动元数据读取器前给出检测到的版本以及最低要求。
