# apstrm.dll.20261201-native.zip

这是 Aspen Plus V15.0 的 `apstrm.dll` 原生源码包，ZIP 长度 640,583 字节，SHA-256 为 `c754fc663a5abd4cfc42c47183d860da4264d816963e7fdedbb13ac7c0e6415a`。包内含 AMD64 汇编、PE 布局和数据、组装入口、静态证据与逐成员 `sha256.json`。源码可重建安装原件，逐项核对见[逐件说明](apstrm.dll.md)。

将包解压至新目录，再在该目录执行以下命令。指定实际 MinGW-w64 Binutils 目录，使用 2.47.20260726。静态比较还使用 Python 3.12.14、pefile 2024.8.26 和 iced-x86 1.22.0。

```powershell
$bin = 'C:\path\to\mingw64\bin'
$original = 'C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\apstrm.dll'
python -B .\assemble_pe.py .\apstrm.dll.s --binutils $bin --output .\cold\apstrm.dll
python -B .\evidence\inspect_readback.py $original .\cold\apstrm.dll .\cold\verify.json --tables .\evidence\section-data.json
Get-FileHash -Algorithm SHA256 -LiteralPath $original, '.\cold\apstrm.dll'
```

两份 DLL 的 SHA-256 应为 `a704d1525e32add000029731df327abab0a5538bf6eb9a8bb36d200c579cb69b`，静态比较输出应显示 `byte_equal: True`。
