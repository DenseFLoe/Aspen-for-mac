# ascddistil.dll 静态复验

实装原件 SHA-256 为 `4dd232a72d7f2c3d3bee524baf0054026d014961ee199794c402e759b0083500`。独立汇编复现了六个数值叶函数，共 907 字节机器码、6 处重定位及 16 字节掩码均与原件相符。

13 个导出入口均在已覆盖区间之外。下一步补 COMPUTE_MATERIAL_BALANCE 的完整实现、调用与状态布局，并补其余导出、链接和可构建资源。 整件静态验收未通过。

冻结证据 ZIP SHA-256 为 `a3ce59fd72abc28776ca8dc0bcb1c78c9f0c5c55d5ab5e43514df4d4c9838e2b`。独立复核报告 SHA-256 为 `84fcae9cef750137842fa399a339fb3e6969f158330b912c1c5f31f9f2bcdc6f`。 工具证据见 [Issue #526](https://github.com/DenseFLoe/Aspen-for-mac/issues/526)。
