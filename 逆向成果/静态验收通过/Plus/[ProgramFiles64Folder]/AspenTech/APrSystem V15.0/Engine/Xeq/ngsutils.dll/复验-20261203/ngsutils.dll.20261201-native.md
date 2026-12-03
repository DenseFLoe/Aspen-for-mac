# ngsutils.dll 原生源码包

[原生源码包](ngsutils.dll.20261201-native.zip)包含可编辑汇编、PE 装载数据、必要资源、布局、复建脚本及静态证据。包为 573,786 字节，SHA-256 为 `bcec51d29d29d842a1107bfbfd3b75ff72570efa058534a88ccecb611ffde3e6`。包内 `sha256.json` 覆盖其余 34 个成员，本轮核对了全部成员和上一轮已展开副本。

在新目录展开后，使用 GNU Binutils 2.47.20260726 和 Python 运行以下命令。用本机安装件逐字节比较，预期为 97,320 字节和 `cd2cbb0007aa1fcdee5c1e7bf7b167dde91c7c07e0417a71d0df77b9bb850b2b`。

```powershell
$bin = 'C:/path/to/mingw64/bin'
$original = 'C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\ngsutils.dll'
python -B ./assemble_pe.py ./ngsutils.dll.s --binutils $bin --output ./cold/ngsutils.dll
python -B ./evidence/inspect_readback.py $original ./cold/ngsutils.dll ./cold/verify.json --tables ./evidence/section-data.json
```

如复用已有的解包目录，可运行本轮交接提供的 `recheck.py`。该脚本会在重组前移除指令旁的地址和机器码注释，并核对两侧 Ghidra 已保存证据。
