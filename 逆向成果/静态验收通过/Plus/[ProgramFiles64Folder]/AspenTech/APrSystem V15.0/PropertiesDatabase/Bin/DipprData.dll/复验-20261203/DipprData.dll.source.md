# DipprData.dll.source.zip

源码包对应安装版 `41.0.0.11` 的 `DipprData.dll`，原件 SHA-256 为 `ec2e8bf6d3f3b3219f49e0f65823fff83542b54af510a2241f5097e207fcbea5`。包内为可编辑 IL、Windows 版本资源、独立组装入口以及逐件核验证据。

解包到新目录后运行 `python -B .\build.py --out .\build-output`。使用 Windows .NET Framework ILAsm `4.8.4161.0`，工具指纹由 `build.json` 核对。输出为静态对照候选，原件签名和实际加载留待 Windows 对照阶段。参见包内 `DipprData.dll.md`。
