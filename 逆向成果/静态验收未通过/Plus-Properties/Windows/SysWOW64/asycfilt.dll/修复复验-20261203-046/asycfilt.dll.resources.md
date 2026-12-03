# asycfilt.dll PE 资源

`asycfilt.dll.resources.s` 声明两个资源的类型、编号与语言，并按原载荷从同目录两个 `.bin` 文件生成 `.rsrc`。资源数据的定位使用 COFF RVA 重定位。两个二进制副本是原件资源节中的非代码载荷。

| 载荷 | 原件资源键 | 长度 | SHA-256 |
| --- | --- | ---: | --- |
| `asycfilt.dll.resource-16-1-1033.bin` | `16/1/1033` | 1,584 | `6f6bd12eab74bb42267bce3cda56fee94b48928bc82c1e5304f5a9598ba41fe1` |
| `asycfilt.dll.resource-MUI-1-1033.bin` | `MUI/1/1033` | 200 | `e9639e7eee5a0d8e57689da4e128e7f7120fade14b7bba9bd89ec5a65a786357` |

GNU 汇编和链接后的资源专用探针已与原件的资源键、数据、代码页与保留字段复验一致。`windres` 对 `VERSIONINFO` 的转换会改变载荷，差异复现及工具记录位于 lane 根目录。运行入口及整件裁定见[原件报告](asycfilt.dll.md)。
