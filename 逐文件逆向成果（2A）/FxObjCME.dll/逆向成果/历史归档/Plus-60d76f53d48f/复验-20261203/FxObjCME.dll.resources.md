# FxObjCME.dll 资源证据

来源为 Aspen Plus V15.0 安装版 `GUI/Xeq/FxObjCME.dll`，文件版本 `41.0.0.613`，SHA-256 `88e0c31c93e187bfaaa9a02fa261d9de044f1053145d69d852b22096e584a539`。`FxObjCME.dll.resources.zip` 的 SHA-256 为 `46ef6c0b433e4173626249d57f8514d780a00eec5c16d9cc74cef7bad6f9c180`。

| ZIP 成员 | PE 资源路径 | RVA | 长度 | SHA-256 |
| --- | --- | --- | ---: | --- |
| `VERSION-1-1033.bin` | `RT_VERSION/1/1033` | `0x100A0` | 896 | `383d352ea23bdb25401ee78e3435817d471f8ef78ff78c93a48ce10472cf6999` |
| `MANIFEST-2-1033.bin` | `RT_MANIFEST/2/1033` | `0x10420` | 548 | `59ba97d56a01766792386c3b379946bb613c8921e3daf8a878855a268ad5e4aa` |

在工作区根运行 `python -B '.local/codex-router/round-20261203-takeover/lane-224/recheck.py'`。pefile `2024.8.26` 按资源目录提取，ZIP 回读成员与原件 `OffsetToData` 和 `Size` 指定的字节逐项相等。整件状态及后续要求见 `FxObjCME.dll.md`。

