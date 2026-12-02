# Adsim.dll.source.zip

原件为本机 Plus MSI 注册的 `AMSystem V15.0/Bin/Adsim.dll`，版本 `41.0.0.610`，SHA-256 `a78a1b0acb4d9fe5edd2977f6546d7e97ca053b7197898a3b63b6db3360e1a55`。源码包沿用 2026-12-02 的 lane-125 归档，SHA-256 `25d087fa01d5bfbc20677e59050e4e2792207255f4dbe7eadbf61981930dacfb`。

在空目录解包后运行 `python -B build.py --binutils <GNU Binutils 的 bin 目录> --output <新 DLL 路径>`。源码包含可编辑 GNU x64 汇编、跳转表、版本资源、应用清单、组装脚本和 PE 数据。本轮独立复编后逐字节核对原件，详见 [逐件说明](Adsim.dll.md) 和 [本轮静态核验](Adsim.dll.static-readback.json)。
