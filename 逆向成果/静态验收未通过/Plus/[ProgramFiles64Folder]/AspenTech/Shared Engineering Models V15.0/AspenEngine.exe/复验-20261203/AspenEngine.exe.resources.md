# AspenEngine.exe 原件资源

由 pefile 2024.8.26 从本机 Aspen Plus V15.0 安装原件读取，文件版本为 `41.0.0.0`，原件 SHA-256 为 `bb5c54c8c96e9a9587803a1331a4a3a8e51fb25e36cd40eabe66d822da949c1b`。两个 ZIP 成员均为原样字节。

| ZIP 成员 | PE 资源 | 字节 | SHA-256 |
| --- | --- | ---: | --- |
| `RT-16/1/0.bin` | 版本信息，ID 1，语言 0 | 870 | `a12885cbdb65b208131eb6a928c3225427e75f698bce7789bad1d66a9712ee16` |
| `RT-24/1/0.bin` | 应用清单，ID 1，语言 0 | 490 | `539dc26a14b6277e87348594ab7d6e932d16aabb18612d77f29fe421a9f1d46a` |

资源 ZIP 的 SHA-256 为 `57696dc6eb5c0d42e991967e6312721fead77a5a6a83dc3dda9aab7600628726`。复查可从本 lane 运行 `recheck.py --write-evidence`，再根据成员表比对。同件状态为确认缺口，仍需按 [原件说明](AspenEngine.exe.md) 完成整件复验。
