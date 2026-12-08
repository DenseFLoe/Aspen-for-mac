# GitHub #546 的补充复现

可用这件较小的托管程序集补测 CLR 读取器的 PowerShell 版本边界。[现有 Issue](https://github.com/DenseFLoe/Aspen-for-mac/issues/546)

用 `tools/reverse_acceptance/managed.py` 读取同一文件两次。两侧均使用 `Microsoft.Practices.Composite.UnityExtensions.dll` 2.0.1.0，SHA-256 `521985e1ce686c23112745ef0fd371c96cb3c98cfa176e2038c0d07f507acab9`。两轮只调换 PATH 中优先查找到的 `pwsh`，CLR 读取器和文件字节相同。

| PowerShell | .NET | 退出码 | 结果 |
| --- | --- | --- | --- |
| 7.2.2 | 6.0.3 | 2 | `clr_reader_error`。编译读取器时，`ManagedEvidence.cs:217` 的 `Stream.ReadExactly` 报 `CS1061`。 |
| 7.6.9 | 10.0.14 | 0 | 53 个 `cil_equal`，1 个 `declaration_equal`，无诊断。 |

在仓库根运行下列命令。将指定版本的 `pwsh` 目录放到当前进程 PATH 首位后复跑。

```powershell
python -B -X utf8 tools/reverse_acceptance/managed.py $original $original
```

如兼容 7.2，同一对输入的比较结果应与 7.6.9 一致，并保留截断数据的 EOF 检查。如提高最低版本，旧版本应在编译读取器前返回明确的版本诊断。该配对用例仅验证 CLR 工具的运行环境。

本轮附 [复现脚本](reproduce-tool-gap.ps1) 和 [结果摘要](tool-repro/summary.json)。脚本主体不含程序集字节，运行需在获授权的本机提供原件。

