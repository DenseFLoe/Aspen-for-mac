# zecoltarg.dll 可组装汇编与 PE 数据

这是 Aspen Plus V15.0、文件版本 `41.0 Build 609` 的 x64 PE 静态复核源包。对应安装原件在 `Engine/Xeq/zecoltarg.dll`，SHA-256 为 `f77fa3e4daaf60f1fe297b41622e2b215f6ab09e9f584c6a9aaed582ae8e30fa`。

源包 SHA-256 为 `5dd3f6868235310a7a397bd22b71f4d12ff569b27057038dba12555d670222c1`。35 个成员包括可编辑的汇编、PE 样式与数据、静态证据和成员指纹表。用源包内的 `assemble_pe.py` 和 GNU Binutils `2.47.20260726` 重新组装 `zecoltarg.dll.s` 时，去除所有字节注释后的源码仍产生与安装原件逐字节一致的 PE。[静态读回记录](zecoltarg.dll.static-readback.json)

在已解包目录可执行下列命令，给冷建产物使用新路径。

```powershell
$bin = 'C:\path\to\mingw64\bin'
$original = 'C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zecoltarg.dll'
python -B .\assemble_pe.py .\zecoltarg.dll.s --binutils $bin --output .\cold\zecoltarg.dll
python -B .\evidence\inspect_readback.py $original .\cold\zecoltarg.dll .\cold\verify.json --tables .\evidence\section-data.json
```
