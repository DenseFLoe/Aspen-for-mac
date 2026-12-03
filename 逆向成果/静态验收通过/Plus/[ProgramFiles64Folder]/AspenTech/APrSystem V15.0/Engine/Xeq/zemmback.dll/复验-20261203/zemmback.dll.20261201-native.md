# zemmback.dll 可编辑原生源码包

正式源码包 `zemmback.dll.20261201-native.zip`，2,977,246 字节，SHA-256 `db142ea0d52e9a0ef4cefb038e8bbc04b71a846d354fe979444642c522280e23`。包含 AMD64 GNU 汇编、具名跳转表、固定 PE 布局、装载和资源数据、组装入口与证据。

解包后在源码目录运行 `python -B assemble_pe.py zemmback.dll.s --binutils <GNU-binutils目录> --output fresh/zemmback.dll`。用安装原件复查输出是否逐字节相等，预期 SHA-256 为 `23d953017b549860302b803737f8a38fa6f57c64ce792d10525859be46201ee9`。本轮核实包内布局与原件头部一致。
