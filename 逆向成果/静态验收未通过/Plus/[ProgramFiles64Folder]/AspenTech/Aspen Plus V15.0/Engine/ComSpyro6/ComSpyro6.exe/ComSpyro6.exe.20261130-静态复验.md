# ComSpyro6.exe 静态复验

实装原件 SHA-256 为 `5b175f8f9b5f7e2b3d33f4c43591178da655cb6b77bfb67e5ea78a434fde1880`。两段启动代码共 55 条指令解码一致，唯一编码差异经核对是等价 MOV。14 个 DLL 的 130 项常规导入和 5 个资源叶逐项对应。

仍缺 244 个历史函数的恢复和核验、正常 COM 类工厂与组件接口映射，以及整件构建。 整件静态验收未通过。

冻结证据 ZIP SHA-256 为 `74b46ee3481a232e0cd924df26618fa399c1dc4f71d86fe3b4e995c9877adfea`。独立复核报告 SHA-256 为 `f332a80a1fae23b4f333b569cd28fc36fdde1b3b67deeaca46e6ce5278d9324a`。 工具证据见 [Issue #530](https://github.com/DenseFLoe/Aspen-for-mac/issues/530)。
