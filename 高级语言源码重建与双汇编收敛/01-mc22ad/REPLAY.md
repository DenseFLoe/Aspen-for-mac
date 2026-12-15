# 复现与文件范围

## 读取现有证据

保留原始文件字节和换行。使用 Windows x64、Python 3.12.10 和 iced-x86 1.21.0，工作目录为本专项根。所有命令用普通 Python 模式，勿传 -O。仅核对公开文件、双侧完整清单和各项距离时运行

```powershell
py -3 -B -X utf8 tools/audit.py
```

每行输出轮号、代码字节数、字节距、指令距和代码重定位数。SHA256SUMS 覆盖除其自身以外的全部发布文件。A/mc22ad.s 与冻结源码包中的文件逐字节相同，A/disassembly.txt 沿用既有证据。tools/coff.py 直接取该件 coff_compare.py 中的解析部分，tools/run.py 的 view 沿用 disassemble.py 的 iced-x86 GAS 输出规范。来源工具指纹在 A/provenance.json。A/coff.json 对应验收回编件。B.txt 和 mc22ad.f90 分别是第 17 轮清单和实际输入的直接副本。

## 重编

Windows Server 2022，Intel Fortran Classic 2021.13.1 Build 20240703_000000，发行包 2024.2.1.81。只做对象级比较，主流程不调用链接器。最短编译命令如下。

```powershell
ifort.exe /nologo /c /MD /O2 /winapp mc22ad.f90
```

请在空的构建目录执行，输入仅需上述 Fortran 文件。完整隔离复现可按下面的目录组织本机工具。MC22_TOOLS 默认指向项目根的 .local。将变量设为其它工具根时保留相对结构。所需文件名、哈希、版本、命令、允许的环境变量和编译日志在对应 runs/NN/build.json，TMP 和 TEMP 都指向本次新建的构建目录。每次使用全新目录，脚本拒绝覆盖。

```text
<MC22_TOOLS>/
  ifort-ab-20261213/tools/2024.2.1/bin/     ifort.exe、fortcom.exe、ifort.cfg、compiler/1033/
  ifort-ab-20261213/tools/2024.2.0/bin/     仅轮 12、18
  ifx-ab-20261213/tools/shared/             onnxruntime.1.12.22.721.dll
  ifx-ab-20261213/tools/2024.2.1/bin/       仅轮 20，用 ifx.exe 及其配套文件
```

下面的命令在本专项根运行，用项目 .local 下的新子目录存放结果。用同一个路径变量继续后续步骤。

```powershell
$dst = Join-Path (Resolve-Path '../../.local') ('mc22-replay-' + (Get-Date -Format yyyyMMdd-HHmmssfff))
py -3 -B -X utf8 tools/run.py mc22ad.f90 "$dst/log/17" "$dst/17" classic-2024.2.1 /MD /O2 /winapp
Get-Content "$dst/log/17/metrics.json"
```

其它轮次用 runs/NN/mc22ad.f90、build.json 的 toolset 与 command 中 /c 之后至文件名前的参数。原实验每轮先固定输入，再单独编译。编译器的弃用提示 #10448 保留在日志。轮 20 会在 run.py 的 inventory 断言处停止，编译退出码为 0，代码重定位数为 2。要复现其补充证据，在该轮已生成对象及 build.json 后执行

```powershell
py -3 -B -X utf8 tools/ifx_evidence.py "$dst/log/20" "$dst/20/mc22ad.obj"
```

## 可选的行为测试

仅测试本实验自行生成的 B。需要 Zig 0.13.0，指纹见 probe.json。按前述步骤获得第 17 轮对象后可单独测它。若已在同一批目录生成第 01、04、17、19 轮对象，将 probe.py 末尾的 17 替换成 01 04 17 19 即可一次测完。测试用的 CRT 标记、DLL 和对象全部保留本机，均在比对之后生成。

```powershell
py -3 -B -X utf8 tools/probe.py C:\zig_ascii\zig.exe "$dst" "$dst/probe.json" 17
py -3 -B -X utf8 tools/example.py "$dst" "$dst/probe.json"
```

预期每版 total 为 2230，outputs_sha256 为 `1fbd55ed02b2b70d14e1c770b9c9c1357a1318fe353c68a80801c9bcce0ed1e7`。加载的 DLL 和对象含构建时间，整文件指纹可能变化。四轮的原始链接参数均见 probe.json。

## 归档范围

每轮保存实际源码、B 清单、完整 AB.diff、COFF 记录、编译环境及指标或诊断。完全一致的四轮 AB.diff 是零字节文件。第 20 轮诊断脚本单列，原比较程序在全部轮次保持同一指纹。独立冷编脚本另需本机安装库、2A 原归档包和相应工具，见[复核记录](review/独立复核.md)。本机初次构建证据在项目根 .local/mc22-r1-20261215。按仓库规则，安装包、编译器二进制、真实目标文件、测试 DLL 和本地缓存不上传。
