# 复现与审计

从本实验目录运行，保留文件字节与换行，不使用 Python 的 -O。Python 3.12.10，iced-x86 1.21.0。归档基线为 DenseFLoe/Aspen-for-mac 的 `89c445093a288924ffd096bb2c956a781f2af208`，实验分支 `codex/mc24ad-fp-convergence-r2-15f80925`。

## 仅查公开记录

```powershell
py -3 -B -X utf8 audit.py
```

核对 SHA256SUMS 中除清单自身外的文件。从节内容重建完整清单和差异，按轮输出轮号、字节距、指令距、五节和重定位比较结果、常规样本偏离 A 模型的调用数。最后一项读自观测记录。公开记录不能离线替代本地整件比较或动态测试。相同清单的 AB.diff 是空文件。`coff.py` 沿用第一轮解析器，`run.py` 基于第一轮的隔离构建和距离算法，外部调用按链接前字段原样展示。

## Windows 本地重编

只要复现交付版，可在空目录将 [final.f90](final.f90) 原样复制为 mc24ad.f90，并在已配置好的 Intel Fortran Classic 2021.13.1 Build 20240703_000000 环境运行

```powershell
ifort.exe /nologo /c /MD /O2 /winapp mc24ad.f90
```

以下脚本另需原项目目录布局、安装库和本机 2A 归档。`reference.py` 的 reference() 只读核对台账、库和成员、归档 ZIP、回编件及五节重定位。不要在已有 A 的目录直接执行该文件的生成入口。每个 Fortran 编译目录只有实际源输入，未引入 A。工具根默认为项目的 .local，可通过 MC24_TOOLS 指定另一个同布局目录。按各轮 build.json 核对以下相对路径及文件指纹。

- `ifort-ab-20261213/tools/2024.2.1/bin` 中的 ifort.exe、fortcom.exe、ifort.cfg 和 compiler/1033。
- 同布局的 2024.2.0 仅供第 21 轮。
- `ifx-ab-20261213/tools/shared` 提供 onnxruntime.1.12.22.721.dll。

```powershell
$dst = Join-Path (Resolve-Path '../../.local') ('mc24-replay-' + (Get-Date -Format yyyyMMdd-HHmmssfff))
py -3 -B -X utf8 audit.py "$dst"
```

该命令先查归档，再串行构建 21 轮并比较节、符号、重定位等记录。整件时间戳和哈希可能改变，实际偏移差见新目录 records/NN/metrics.json。单轮可在另一个空路径用 `py -3 -B -X utf8 run.py "$dst" 14 final.f90 classic-2024.2.1 /MD /O2 /winapp`。两种构建不要共用结果目录。

## 数值复测

先完成全部 21 轮。Zig 0.13.0 的散列固定在 link.py 中。只链接自己生成并核对过的 B，不要加载他人提供的 DLL。

```powershell
py -3 -B -X utf8 link.py "$dst" C:/zig_ascii/zig.exe
py -3 -B -X utf8 probe.py "$dst"
```

对照新目录和本目录的 [observations.json](observations.json) 中每轮 output_sha256、计数、最差样本及例子位串。摘要按生成顺序对所有工作槽的大端 binary64 编码串接求 SHA-256，包含特殊样本。完整命令和测试产物指纹见 [links.json](links.json)。测试 DLL 含时间信息，不以 DLL 哈希作为跨次结果。

初次构建证据在项目根 `.local/mc24-r2-15f80925`。独立脚本需该目录，见[独立复核](review/独立复核.md)。安装库、对象、DLL、编译器、缓存、数据库与公式资产均未纳入本次发布。
