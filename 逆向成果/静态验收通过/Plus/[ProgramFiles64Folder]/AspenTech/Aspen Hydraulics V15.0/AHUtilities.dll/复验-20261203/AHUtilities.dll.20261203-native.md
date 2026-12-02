# AHUtilities.dll.20261203-native.zip

Aspen Plus 安装中的 Aspen Hydraulics V15.0 原生组件。原件版本 41.0.0.99，SHA-256 为 `59d64e5bc64fccb3a3821d7a1ee2c53a8bb30a71bc398de65133f98c116f9bcf`。

本包保存上一轮已形成的 29 个交付成员。本次逐项核对指纹，并用去除注释的 AMD64 汇编、可编辑版本资源和应用清单、PE 非执行区数据冷组装。结果和本机原件全部 27,072 字节相等。包体 SHA-256 为 `fee4e36e9e25ae53e3ad42aa4607410841998c958443e13c7f29574e79c02b5c`。

解包后从包根运行 `python -B build.py --binutils <GNU-Binutils-bin目录> --output <空目录>/AHUtilities.dll`。构建所需的 PE 数据和两个可编辑资源都随包保存。内部 `AHUtilities.dll.s.md` 对应同目录汇编源。本轮独立复查命令和覆盖范围见逐件报告。 [逐件报告](AHUtilities.dll.md)
