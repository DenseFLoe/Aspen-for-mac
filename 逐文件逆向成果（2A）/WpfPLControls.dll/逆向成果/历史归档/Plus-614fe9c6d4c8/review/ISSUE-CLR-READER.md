# CLR 验收读取器在 PowerShell 7.2 上编译失败

`tools/reverse_acceptance/managed.py` 用 `Add-Type` 编译 `ManagedEvidence.cs`。工具 README 的环境要求写为 PowerShell 7。实测 PowerShell `7.2.2` 和 .NET `6.0.3` 时，输入两份完全相同的 WpfPLControls.dll 仍在读取前返回 `clr_reader_error` 和退出码 2。

复现环境为 Windows 上的固定主干 `cf14dbe344f4d0edafa6e4374d4f14d74acfb025` 规则快照，本机同版 reader Git blob `a0e28685563c29c89dd08d2522a8f8afbe43b2c8`。在项目根运行，`$original` 指向 Aspen Plus V15 的已安装 WpfPLControls.dll，版本 `41.0.0.614`，SHA-256 `aec982c392f2ed0dbb4de6c0a2c43e73de55864870606da1815e36f99401cbaa`。

```powershell
pwsh -NoProfile -Command '$PSVersionTable.PSVersion.ToString(); [Runtime.InteropServices.RuntimeInformation]::FrameworkDescription'
python -B -X utf8 .\tools\reverse_acceptance\managed.py $original $original
```

- 原工具首先在 `Stream.ReadExactly(byte[])` 报 `CS1061`。
- 在本地副本将该调用改为保留短读重试及 EOF 错误的循环后，`SHA256.HashData(FileStream)` 继续报 `CS1503`。当前引用只接受 `byte[]`。
- 本地副本再将流哈希改用 `SHA256.Create().ComputeHash(stream)` 后，自比退出 0，156 个方法均为 `cil_equal`。同版探针读到 `en-US` 卫星的 1 份托管资源和 13,104 字节资源目录。将读取范围的支持流截短 1 字节，仍抛 `EndOfStreamException`。

建议确认最低 PowerShell 与 .NET 运行时版本。若继续支持 7.2，将流读取和流哈希改为兼容调用，复验完整、短读和截短三类输入，并在现行较新运行时回归。若提高最低版本，在读取前返回包含检测版本与所需版本的明确诊断，并同步工具说明。验收器变更按项目规则经过基线、候选指纹绑定和独立复核。

本次复现只写任务目录。原始失败、仅调整读取调用后的失败、两项调整后的通过和资源短读对照见 `verify/generic-managed-selfcheck.json`、`verify/clr-compatibility-summary.json`、`verify/clr-compatibility-range-summary.json`。探针命令可用 `verify/Test-ClrReaderCompatibility.ps1` 复跑，`-KeepStaticHash` 可单独复现第二个错误。
