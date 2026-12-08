# apmaindll.dll 静态复验

实装原件 SHA-256 为 `cac33880f15ef4cf22451641c76f9914d75153d602ba11d149d0896e201b3d4e`。入口 0x6888 的 61 字节片段已经局部汇编复现。18 条指令在相同 RVA 下解码一致，6 处落在等价的 MOV 编码。旧 W2 伪 C 已从历史 Release 取得并核对完整指纹。

仍需补两个普通填充例程、53 个单列入口、993 个未分类字节以及适用 ABI、数据布局和带处理器的异常展开记录。 整件静态验收未通过。

冻结证据 ZIP SHA-256 为 `01a9a7c7e8b3be6e371f54b8ede6eef38d32db34e28ee2baa86dbba1263270f4`。独立复核报告 SHA-256 为 `6c51044ae7c56db80336a38e6e05e44b8e02205f399f957a3b9ffab2aca9a4dc`。保留旧版交付和说明。共享工具问题见 [Issue #523](https://github.com/DenseFLoe/Aspen-for-mac/issues/523)。
