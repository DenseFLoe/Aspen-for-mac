# 复现 MC13E

使用 Windows x64，Python 3.12.10、iced-x86 1.21.0。工作目录为 02-integer-mc13e。按原始字节保存，避免自动转换换行，Python 保持断言开启。

## 用已发布材料核对

```powershell
py -3 -B -X utf8 tools/audit.py
```

脚本校验 SHA256SUMS 所列文件，按清单恢复完整节，解码后核对 41 组清单、差异、距离、节与重定位记录。零差异的 AB.diff 为零字节。tools/coff.py 沿用首轮解析代码，tools/run.py 沿用其全段比较实现，替换件名、工具根变量并降低编译进程优先级。A 的清单由本次从既有回编对象生成。若在原机项目目录核对来源，可运行 `py -3 -B -X utf8 tools/reference.py ../../.local/mc13e-ref-repeat-01` 并对比 A 下五个文件，需选不存在的目录和原台账、安装库、2A 归档。

## 独立构建

在新目录只放 mc13e.f90，以 Intel Fortran Classic 2021.13.1 Build 20240703_000000 运行

```powershell
ifort.exe /nologo /c /MD /O2 /winapp mc13e.f90
```

也可运行隔离脚本。MC13_TOOLS 默认为项目根下的 .local，需有 ifort-ab-20261213/tools/2024.2.1/bin 下的 ifort.exe、fortcom.exe、ifort.cfg、compiler/1033 及 ifx-ab-20261213/tools/shared 中的 onnxruntime.1.12.22.721.dll。另版 Classic 使用同目录结构下的 2024.2.0。环境、指纹、命令和弃用提示 #10448 见各轮 build.json。构建输出放到未使用的子目录，时间戳不固定。

```powershell
$dst = Join-Path (Resolve-Path '../../.local') ('mc13e-repeat-' + (Get-Date -Format yyyyMMdd-HHmmssfff))
py -3 -B -X utf8 tools/run.py mc13e.f90 "$dst/log/35" "$dst/35" classic-2024.2.1 /MD /O2 /winapp
Get-Content "$dst/log/35/metrics.json"
py -3 -B -X utf8 tools/probe.py C:/zig_ascii/zig.exe "$dst" "$dst/probe.json" 35
```

最后一行可选，只用 Zig 0.13.0 的 lld-link 链接自编 B，不需要额外链接对象。若重放 8 版，按各自 runs/NN/build.json 的 toolset 和 command 中 /c 之后、文件名之前的选项，用对应 runs/NN/mc13e.f90 先分别构建到同一批次下的 NN 目录，再一次性向探针传入 01 09 21 23 35 39 40 41。每版 2764 次，摘要见 probe.json。独立复核另见 [review](review/独立复核.md)。

## 本地范围

本机 .local/mc13e-r2-20261215/ 保留各轮输入、真实对象、测试 DLL 与独立冷编输出。公开清单排除编译器、构建产物、安装包和缓存。准备工具时复制的首轮测试用 link_marker.c 未使用，留在本机，不属于本次发布。只发布本实验子目录。SHA256SUMS 覆盖除自身外全部发布文件。
