# atdms0.dll 静态复验

实装原件 SHA-256 为 `940fe2f98708f0da06a9fb606ad756780f5dfd346acb2e5762d9d02f9620d4e4`。新版 DMS_QUIT 复现 3,361 条指令、705 处相对绑定和异常展开。两个读取叶函数和版本资源逐字节一致。

仍有 695 个历史入口待复编，153 个 PE 展开起点待确认归属，另须补齐数据布局、ABI 和完整链接 PE。 整件静态验收未通过。

冻结证据 ZIP SHA-256 为 `e2cfcfd01e46b2af476953fe393acaf7cf1e62db50b1e957e55b5270a8017a84`。独立复核报告 SHA-256 为 `94a937ecd37cfc0f754e9ae6e4c32e3c1ad441e97e66ea91aae83a55ad5e3df5`。 工具证据见 [Issue #502](https://github.com/DenseFLoe/Aspen-for-mac/issues/502)。
