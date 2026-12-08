# aos_decomp_dmo.dll.20261201-native.zip

Aspen Open Solvers V15.0 的 AMD64 共享组件，文件版本 `41.0.0.11`。原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_decomp_dmo.dll` 共 613,928 字节，SHA-256 `5ebf544b9382d72e69c37e17ad4c2d9840493db2532665b6d757bbc9bdf83255`。

正式 ZIP SHA-256 `05477cc24629680e76e199da77f9fc882f20ec92c416f697134ecac3e098b792`。包内可编辑汇编 `aos_decomp_dmo.dll.s` 的 SHA-256 为 `35bb8a46ea0aefe0b945ce4a428650489ec62218e9713aca78874ba500f0d8a8`。包内成员依据 `sha256.json` 核对。以 GNU Binutils 2.47.20260726 和 Python 3.12.10 在空目录组装后，输出与安装原件逐字节相等。详细过程和 PE 结构见[同件证据](aos_decomp_dmo.dll.evidence.json)。

从空目录解包后运行：

```powershell
python -B assemble_pe.py aos_decomp_dmo.dll.s --binutils "<GNU Binutils 目录>" --output "fresh/aos_decomp_dmo.dll"
```

本件的执行区由汇编指令及具名跳表生成。包装脚本按布局合并非执行数据。宿主加载、数值行为与证书信任交 Windows 对照阶段验证。
