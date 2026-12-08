# oomf.exe 静态复验

实装原件 SHA-256 为 `a7a1102e9f7246e8a069984ea6acea2b45f8c612626e6c5f6e917907c2dca46d`。两个产品的 Windows Installer 登记指向同一实装文件。已复现 82 个切片起点，共 4,045 字节，覆盖 80 个 Ghidra 函数体和 6 个导出入口。两项资源载荷逐字节一致。

CRT 入口与应用入口的完整实现仍缺证据，整件未链接为可装载 PE。等补齐这两处，再核对完整 ABI、导出、异常展开和资源布局。 整件静态验收未通过。

冻结证据 ZIP SHA-256 为 `f4b684a5362a6e370f51d2302ef5a176768ca20b2fb8eef859e7e52fb056421d`。独立复核报告 SHA-256 为 `470a3d6a44058af365237f56e65e57a822728dbdcec6a9920d04edd107b5e25e`。 工具证据见 [Issue #523](https://github.com/DenseFLoe/Aspen-for-mac/issues/523)。
