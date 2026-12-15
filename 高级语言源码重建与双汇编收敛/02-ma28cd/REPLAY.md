# 复现与归档边界

从本目录执行，保留原始换行。分支从第一轮提交 `1ac8c96d5ba449b60211ccb4863854114cb080a9` 建立。沿用相邻目录 01-mc22ad/tools 的 run.py 和 coff.py，只复用路径、写入、距离、COFF 解析函数。两文件 SHA-256 分别为 `0a1b9becc36dbf6679ff551ab908635c0ee84ce78e341a040c7d9c7409c47da3`、`c67ae82dc0694cf6ae3b4186e2c0e7a31b983a9231b17cb1e986c608b162460b`。未修改第一轮或正式验收器。

## 公开材料自查

```powershell
py -3 -B -X utf8 audit.py
```

Python 3.12 标准库即可。检查 SHA256SUMS、复核前冻结清单、12 轮源码及清单编码、距离和记录关联。无对象实物时无法重新验证文件偏移差异和链接器实际输出。完整清单覆盖本目录除它自身以外的发布文件。JSON 的 listing 使用 GAS 语法，保留重定位标注。可直接比较 A.txt 与 B.txt。

## 单独编译交付源码

在仅含 ma28cd.f90 的新目录运行 Intel Fortran Classic 2021.13.1 Build 20240703_000000 的以下命令。

```powershell
ifort.exe /nologo /c /MD /O2 /winapp ma28cd.f90
```

编译不需要 MA30CD 实现，生成对象仍需外部链接。旧版编译器弃用提示 #10448 保留在记录中。运行期探针和测试标记均不参与这一步。

## 本机完整复跑

需要 Windows x64、Python 3.12.10、iced-x86 1.21.0、原安装库和本机 2A 归档。编译器目录见[第一轮复现说明](../01-mc22ad/REPLAY.md)，本轮固定用项目根 .local 下 ifort-ab-20261213/tools/2024.2.1/bin 与 ifx-ab-20261213/tools/shared。工具指纹见 [04](inputs/04.json)，Zig 0.13.0 指纹见 [链接记录](links.json)。使用普通模式，勿传 -O。脚本以新目录和排他写入保存证据。

```powershell
$ErrorActionPreference = 'Stop'
$dst = Join-Path (Resolve-Path '../../.local') ('ma28cd-repeat-' + (Get-Date -Format yyyyMMdd-HHmmssfff))
$zig = 'C:/zig_ascii/zig.exe'
py -3 -B -X utf8 compare.py $dst init
if ($LASTEXITCODE) { throw '来源核对失败' }
foreach ($i in 1..12) {
    $rid = '{0:D2}' -f $i
    $opts = @('/MD','/O2','/winapp')
    if ($i -eq 10) { $opts = @('/MD','/O1','/winapp') }
    if ($i -eq 11) { $opts = @('/MD','/O2') }
    py -3 -B -X utf8 compare.py $dst $rid @opts
    if ($LASTEXITCODE) { throw $rid }
}
py -3 -B -X utf8 peers.py "$dst/peers.json"
if ($LASTEXITCODE) { throw '依赖记录失败' }
py -3 -B -X utf8 link.py $dst "$dst/link2" $zig
if ($LASTEXITCODE) { throw '链接批中断' }
py -3 -B -X utf8 observe.py "$dst/link2" $zig
if ($LASTEXITCODE) { throw '基本观测中断' }
py -3 -B -X utf8 sharing.py "$dst/link2" $zig
if ($LASTEXITCODE) { throw '共享观测中断' }
```

链接脚本保留负对照，单项退出码与组内 mismatch 需逐项对照 [实验表](EXPERIMENT.md)。命令正常结束仅表示已生成记录。主实验实物留在项目根 .local/ma28cd-r2-20261215，独立回读脚本针对这套冻结证据，见[复核说明](review/独立复核.md)。原件、对象、测试 DLL、安装工具和缓存仅留本机。
