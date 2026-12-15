# 如何复现 MC34AD 实验

在本目录运行，路径保留原大小写，文件保留原字节和换行。采用 Windows x64、Python 3.12.10、iced-x86 1.21.0。使用 -B 防止在证据目录生成缓存，禁止 -O。仅需核对已发布的文本时运行

```powershell
py -3 -B -X utf8 tools/audit.py
```

脚本回读清单、45 组实际输入与日志、A 和逐轮 B 的完整指令字节、差分、距离、分支和重定位记录。用第一轮逐行动态规划抽查 01、09、38、42、44，其余用相同计分的位向量算法。核查两份链接后清单、调用地址和测试记录。公开文本可独立复算编码距离。原库和完整对象的真实性验证另需本机材料。

## 原料和环境

从项目根的同级关系定位安装库、台账、2A 源码包和回编件，见 [A/provenance.json](A/provenance.json)。使用 2A 已归档的 Zig 回编件，不重新生成 A 源码。工具只放在项目根 .local，或把 MC34_TOOLS 设为等价工具根。独立复核脚本使用项目本机默认路径。

```text
ifort-ab-20261213/tools/2024.2.1/bin/     ifort.exe, fortcom.exe, ifort.cfg, compiler/1033/
ifort-ab-20261213/tools/2024.2.0/bin/     第 43 轮
ifx-ab-20261213/tools/shared/              onnxruntime.1.12.22.721.dll
```

完整工具指纹、版本、参数、环境和输出在每轮 build.json。交付版使用 Classic 2021.13.1 Build 20240703_000000，最小命令为 `ifort.exe /nologo /c /MD /O2 /winapp mc34ad.f90`。请将这一份源码复制到新目录运行。对象会带本次时间戳。编译器不会读取基线、差分或原件作为输入。

## 串行复跑

以下命令每次建立新的保留目录。reference.py 需本机 2A 档案。若仅编译已公开的 B，可省去 reference.py，直接使用固定 A。按需将 1..45 换成 @(1,9,38,40,42,44,45)，这七轮足以复跑下面的测试。

```powershell
$dst = Join-Path (Resolve-Path '../../.local') ('mc34-replay-' + (Get-Date -Format yyyyMMdd-HHmmssfff))
py -3 -B -X utf8 tools/reference.py "$dst/A"
if ($LASTEXITCODE) { throw 'reference' }
foreach ($n in 1..45) {
    $id = '{0:D2}' -f $n
    $b = Get-Content -Raw -Encoding utf8 "runs/$id/build.json" | ConvertFrom-Json
    $opts = $b.command[3..($b.command.Count-2)]
    py -3 -B -X utf8 tools/run.py "runs/$id/mc34ad.f90" "$dst/log/$id" "$dst/$id" $b.toolset @opts
    if ($LASTEXITCODE) { throw $id }
    if ((Get-FileHash "$dst/log/$id/metrics.json").Hash -ne (Get-FileHash "runs/$id/metrics.json").Hash) { throw "metrics $id" }
}
```

tools/coff.py 与 MC22AD 版逐字节相同。tools/run.py 沿用第一轮编译隔离方式和 GAS 清单格式，增加分支、原库元数据和重定位诊断。A/disassembly.txt 的三行头说明不参与代码清单行比较。清单上的 call 标签来自未链接占位字节，须与对应 coff.json 一起读。后续步骤独立于链接前诊断。

## 链接与测试

需本机 2A 回编件、Zig 0.13.0 和 pefile 2024.8.26。tools/support.c 仅提供测试辅助函数、计数器和 _fltused。代码对照后才参与链接。link.py 用同一目标文件、同名输出及相同导出设置分别链接各版，按导出和重定位逐项校验真实目标。没有加载 A。probe.py 和 boundary.py 仅调用本实验刚刚生成的 B，须使用各自独立的 Python 进程重置计数器。

```powershell
py -3 -B -X utf8 tools/link.py C:/zig_ascii/zig.exe $dst "$dst/link" 01 09 38 40 42 44 45
py -3 -B -X utf8 tools/probe.py "$dst/link"
py -3 -B -X utf8 tools/boundary.py "$dst/link"
```

比对 linked/ 中的记录。预期每版主测 5520 次，补测两版各 48 次，42 补测 copies 为 6。启动时刻不同，整件哈希、耗时及 DLL 时间戳差异位置可能变化。独立冷编见 [review](review/独立复核.md)。其 check_link.py 只读首次实测目录。

本机保留原始对象、链接证据和源码输入于项目根 .local/mc34-control-r2-ed0d2c77。独立证据位于 .local/mc34-control-review-ed0d2c77。公开目录仅含源码、复核、实验记录和文本证据，排除构建产物、工具安装包和缓存。
