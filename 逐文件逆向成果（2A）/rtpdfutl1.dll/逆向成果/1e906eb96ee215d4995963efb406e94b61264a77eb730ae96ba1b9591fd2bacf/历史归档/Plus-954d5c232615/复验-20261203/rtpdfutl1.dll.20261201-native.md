# rtpdfutl1.dll.20261201-native.zip

- 来源为 2026-12-01 `rolling-12` 的 APrSystem 对象。安装原件及回编 SHA-256 均为 `1e906eb96ee215d4995963efb406e94b61264a77eb730ae96ba1b9591fd2bacf`。
- 交付 697,254 字节，SHA-256 `106daac693a0b7d6da73771d52d140bfb01b9b028de3388a71908f1181b7c418`。内有可编辑汇编、PE 布局与数据、组装和读回程序、Ghidra 证据以及成员指纹清单。
- 在空目录重组后产生与安装原件逐字节相同的 PE。`rtpdfutl1.dll.md` 有来源及复查结论，`rtpdfutl1.dll.static-readback.json` 有本轮证据。

在空目录解包后，可以用包自带的入口组装与读回。

```powershell
$bin = 'C:\path\to\mingw64\bin'
$original = 'C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\rtpdfutl1.dll'
python -B .\assemble_pe.py .\rtpdfutl1.dll.s --binutils $bin --output .\cold\rtpdfutl1.dll
python -B .\evidence\inspect_readback.py $original .\cold\rtpdfutl1.dll .\cold\verify.json --tables .\evidence\section-data.json
```
