# cdmain.exe 版本资源说明

`cdmain.exe.version.json` 描述原 PE 的资源树叶项，`cdmain.exe.version.bin` 为 RT_VERSION / 1 / 1033 原资源载荷。长度 816 字节，SHA-256 `631f630bcb3f328b2ee284da3201e065b605067fd8b99034e26b1ca4d5fe85a3`。由任务根目录的 `static_recheck.py render` 再生独立 .res，`verify` 回读 Windows 资源头和载荷。整体状态见 `cdmain.exe.md`，文件指纹见 `result.json`。
