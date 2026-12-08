# zedistl.dll.20261201-native.zip

冻结的可编辑原生交付来自 2026-12-01 逐件归档，含汇编源码、PE 布局、必要数据、版本资源、重定位和原始 Ghidra 读回证据。原件为 Aspen Plus V15.0 的 `zedistl.dll`（版本 `41.0 Build 609`）。

- ZIP 的 SHA-256 为 `76a1af421dbd66707466d26bc9085de52ee619e72e792c93974755f008815179`。
- 包清单的 SHA-256 为 `326bfbaf13f80ac87cb305ad9af225c8c2d4bf760d676f80c78acd2e8c9763fd`，包含 33 条文件记录。
- 原件与本次冷建产物的 SHA-256 均为 `6546af816aab747c6d5b77e52d8a05939c65de8789b4dd908ce5da4cd9180282`。

在空目录解包后，从该目录执行下列命令。将 `$bin` 指向本机 GNU Binutils。正式证据保留于[逐件静态读回](zedistl.dll.static-readback.json)。

```powershell
$bin = 'C:\path\to\mingw64\bin'
$original = 'C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zedistl.dll'
python -B .\assemble_pe.py .\zedistl.dll.s --binutils $bin --output .\cold\zedistl.dll
python -B .\evidence\inspect_readback.py $original .\cold\zedistl.dll .\cold\verify.json --tables .\evidence\section-data.json --ghidra-original .\evidence\ghidra --ghidra-candidate .\evidence\ghidra
Get-FileHash -Algorithm SHA256 -LiteralPath $original,'.\cold\zedistl.dll'
```
