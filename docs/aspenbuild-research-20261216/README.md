# AspenBuild 编译环境精简与验收

2026-12-16，Windows Server 2022 Datacenter x64（20348）。研究机新会话默认使用 **MSVC 19.40.33812、Windows SDK 22621.2428、IFX 2024.2.0 和 IFORT Classic 2021.13.0**。默认环境面向 x64 C、C++ 与 CPU Fortran。版本对照、x86 和托管工程继续通过原入口切换。

## 保留范围

| 组件 | 用途及保留依据 |
| --- | --- |
| MSVC 17.10.4，工具目录 14.40.33807 | 默认保留 Hostx64/x64 的 `cl`、`link`、`lib`、`ml64`、`dumpbin`、`nmake`，同目录编译阶段 DLL 和 PDB 工具，CRT/STL 头和 x64 库、C++ 模块文件。 |
| Windows SDK 22621.2428，内部目录 10.0.22621.0 | 默认保留 UM、UCRT、Shared、WinRT/C++/WinRT 头、x64 UM/UCRT 库和 SDK 工具。RC、MT 随项目产物复测。MIDL 用于接口生成。历史 MIDL 8.01.0622、0626 和 SDK 22621.1778 仍走显式配置。 |
| Intel 2024.2.0 编译器子树 | IFX 2024.2.0 和 IFORT 2021.13.0 均为 2024-06-02 构建。保留驱动、配置、编译后端、FPP、头、模块及 Fortran/数学/OpenMP 链接和运行库。按发行子树复制以保留相对查找关系，机器 PATH 仅加入 x64 `bin`。2024.2.1 供显式补丁复跑。 |
| 原有十一个 VC 配置及配套组件 | `engine`、`solver`、`dynamics` 分别面向主引擎、求解器和 Dynamics。MC21AD 的调查还依赖 17.7.4。其余补丁与 v141/v142 用于按原件选版和旧平台构建。x86、ATL/MFC、C++/CLI 配套沿用原配置。 |
| Build、DotNet、Framework | MSBuild 17.10.4.21802、C++ 目标、Roslyn、.NET SDK 8.0.306、NETFX 4.8 SDK 及 11 组 Framework 引用程序集用于项目构建和托管研究。系统已有 `dotnet` 保持原搜索顺序。 |
| Packages、Runtime、test、tools、evidence | UnitsNet 5.0.0、NReco.Logging.File 1.2.1 供原托管项目。VC12/VC14 私有运行库用于固定版本对照。原测试、脚本和证据提供复跑基线。 |

[组件清单](environment.csv) · [默认安装逐文件清单](default-files.csv)

## 从活动目录移出的清单

| 原 `AspenBuild/cache` 内容 | 文件数 | 逻辑字节 | 归档后的用途 |
| --- | ---: | ---: | --- |
| 哈希分片目录中的发行载荷 | 246 | 4,056,734,832 | VC、MSBuild、Windows SDK 的部署与补件 |
| `sdkfiles` | 12,326 | 1,747,785,192 | SDK 展开中间层，多数与已部署 SDK 共用硬链接 |
| `intel` | 6 | 479,955,378 | Intel 两个补丁的离线安装 |
| `dotnet-sdk-8.0.306-win-x64.zip` | 1 | 292,154,900 | .NET SDK 离线重装 |
| `dotnet-release-alt.json`、`dotnet8-releases.json` | 2 | 3,409,038 | SDK 下载来源与发行记录 |
| `netfx` | 156 | 21,279,603 | Framework SDK 及引用程序集的部署 |
| `nuget` | 13 | 234,524,611 | NuGet 包及参考程序集的离线来源 |
| `redist`、`vcredist_2013_x64.exe` | 60 | 95,871,674 | 运行库离线重装与版本复核 |
| 合计 | 12,810 | 6,931,715,228 | 供恢复和重新部署 |

日常编译不读取这份缓存。原部署脚本的 `tools/common.py` 仍会创建或读取它。重新部署前可按下文恢复完整缓存，避免重新下载。

## 操作与恢复

1. 核查原环境说明、启动批处理、工具实测清单、部署脚本、机器与用户环境、运行进程及 MC21AD 复跑入口。原机器没有编译器 `INCLUDE`、`LIB`、`LIBPATH`，默认命令解析不到 AspenBuild 编译器。
2. 用 Robocopy `/E /COPY:DAT /DCOPY:DAT /XJ` 将缓存复制到 `E:\AspenBuild-recovery-20261216\cache`。12,810 个文件和 237 个子目录逐一读回，全部文件 SHA-256 一致。完整缓存清单 SHA-256 为 `1e95721b5e5a18d11e0772130d25852c0c3d51918ee5ee7142db84e342d53db2`。从 E 盘试还原一个 SDK 展开件、一个 VSIX 和一份 SDK 发行 JSON，三件恢复样本均通过哈希核对。
3. 将 6,550 个默认工具文件复制到 `C:\Program Files\AspenResearchToolchain`，共 2,671,952,179 字节，逐项核对相对路径、大小及 SHA-256。审核安装树 6,672 个文件和目录的 ACL。工作区允许额外账号写入，因此机器 PATH 使用 Program Files 中受保护的副本。
4. 备份机器环境的原注册表值、类型和存在状态。机器 PATH 按原顺序保留已有条目，尾部追加 MSVC、SDK x64、Intel x64；安装默认 `INCLUDE`、`LIB`、`LIBPATH`，逐值回读并广播环境变化。原注册表值和变更值保存在本机和 E 盘备份的 `metadata`。从资源管理器打开新终端即可继承，已有进程可能继续使用自身启动时的环境。[Windows 环境变量](https://learn.microsoft.com/en-us/windows/win32/procthread/environment-variables)
5. 用原环境跑基线，再用 Win32 `CreateEnvironmentBlock` 生成当前用户的全新 Windows 环境块复测。基线脚本首轮的批处理引号传递失败，修正后通过。托管首轮因工程根同时用作输出目录而漏掉隐式源码，显式指定 `Program.cs` 后通过。两次失败的诊断和复测日志均保留。
6. 将缓存改名移出原位置，复跑默认和原有显式环境。递归删除命令被执行审查拦截，改为可恢复的归档移动。独占 C 盘空间的 354 个原文件移到 E 盘的 `retired-originals`，逐项读回指纹。与活动 SDK 共用数据的 12,456 个旧硬链接移到本机证据目录。独立恢复副本保留在 E 盘的 `cache`。转移期间 C 盘空闲空间实增 5,141,708,800 字节（4.79 GiB）。计入默认副本及本轮取证，从部署默认副本前到归档完成净增约 2.16 GiB。

本机原始操作记录、日志、构建产物、环境快照及完整校验清单在项目 `.local/aspenbuild-research-20261216`。公开记录提供组件及逐文件清单、复验脚本、构建命令、日志和产物指纹。安装包、缓存、注册表原值和构建产物留在本机。

### 手动删除前的集中整理

按用户要求，将 E 盘 `retired-originals` 的 354 个原文件及本机证据目录中 12,456 个已脱离活动树的缓存链接统一移到 `E:\AspenBuild-可删除下载缓存-20261216`。集中目录按独立文件存放，共 12,810 个文件、237 个子目录、6,931,715,228 逻辑字节。逐项核对了完整恢复副本的相对路径、大小和 SHA-256。用户可以手动删除该集中目录。完整恢复副本及回退元数据分别保存在 `E:\AspenBuild-recovery-20261216\cache` 和同级 `metadata`。默认的 C/C++、IFX、IFORT，以及原 MSBuild 配置和托管 C# 样例复跑通过。

### 回退

先关闭占用相关工具的实验会话。在项目根的管理员 PowerShell 运行以下命令。回退按原类型和存在状态恢复四个注册表值，若其中某个值另行修改过会停止。也可将 `-Evidence` 指向 E 盘备份的 `metadata`。

```powershell
& ./docs/aspenbuild-research-20261216/stage-default.ps1 -AspenBuild ./AspenBuild -Evidence ./.local/aspenbuild-research-20261216 -Action Restore
```

将 E 盘副本恢复到空缓存目标。若部署脚本已生成新缓存，先另存新树。Robocopy 恢复出的文件是独立副本，现有 SDK 的硬链接保留在活动环境及本机证据目录。

```powershell
robocopy 'E:\AspenBuild-recovery-20261216\cache' (Join-Path (Resolve-Path ./AspenBuild).Path cache) /E /COPY:DAT /DCOPY:DAT /XJ /R:1 /W:1
if ($LASTEXITCODE -ge 8) { throw 'Cache restore failed' }
$check = Join-Path (Resolve-Path ./.local).Path ('aspenbuild-restore-check-' + (Get-Date -Format yyyyMMddHHmmssfff))
New-Item -ItemType Directory -Path $check | Out-Null
py -3 -B -X utf8 ./docs/aspenbuild-research-20261216/verify-cache.py ./AspenBuild/cache 'E:\AspenBuild-recovery-20261216\cache' $check
```

## 实测

| 测试 | 结果 |
| --- | --- |
| C 和 C++ x64 | `cl /FA` 生成两份汇编列表与 x64 COFF 对象；`ml64` 组装测试源码；RC/MT 写入资源和清单。生成静态库、导入库、DLL、PDB、EXE。程序验证 Win32 资源并输出 `native=42`，Dumpbin 确认 DLL 导出。 |
| IFX 和 IFORT x64 | 两个驱动各用 `/S` 生成含目标函数和机器指令助记符的 `.asm`，随后分别编译出 x64 COFF `.obj`、`.mod` 和 EXE。两个程序均输出 `fortran=42`。 |
| 原有 MSBuild 配置 | engine、solver、dynamics 样例在 x64 构建，编译器值依次为 194033812、193732825、193833134。v141 样例在 x86 构建，编译器值 191627051。四个 EXE 均运行成功。 |
| 托管 C# | .NET SDK 8.0.306 在无包源配置下构建。ILDASM 提取 IL，RyuJIT 在运行时另输出指定方法的原生汇编。程序输出 `managed=42`。 |
| MC21AD 原调查工程 | 同一冻结源码在两种 Intel 补丁上分别以 IFX 和 IFORT 冷编，共四组。缓存移出前后，两个 IFX 对象完全一致，两个 IFORT 对象差异均仅在 COFF 时间戳字段。 |

测试以编译器直接生成的汇编为研究输入，同时核对分别生成的对象和链接产物。验收覆盖上述样例与 MC21AD 工程复跑。Aspen 产品整套重建和功能对照属于后续阶段。[MSVC 汇编列表](https://learn.microsoft.com/en-us/cpp/build/reference/fa-fa-listing-file?view=msvc-170) · [Intel 2024.2 输出参数](https://www.intel.com/content/www/us/en/docs/fortran-compiler/developer-guide-reference/2024-2/output-debug-and-precompiled-header-options.html) · [RyuJIT 输出参数](https://github.com/dotnet/runtime/blob/main/docs/design/coreclr/jit/ryujit-tutorial.md)

[测试回执及指纹](results.json) · [编译测试脚本](smoke.py) · [默认环境部署与回退脚本](stage-default.ps1) · [缓存校验脚本](verify-cache.py)
