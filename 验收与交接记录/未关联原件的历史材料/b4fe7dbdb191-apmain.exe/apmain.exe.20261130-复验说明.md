# apmain.exe 静态复验

实装原件 SHA-256 为 `8c733c95132d44593c14a8b031740f030fc1a521a1d61b3933a60f8f5a6f2e19`。独立复验核对了 PE 入口、CRT 参数桥、两段局部汇编和唯一的 816 字节 VERSIONINFO。原件启动路径中的 main 调用已定位。

仍缺完整 CRT 启动实现、业务主流程、必要数据引用及适用 PE 结构。下一轮从初始化分支和异常展开片段补齐。 整件静态验收未通过。

冻结证据 ZIP SHA-256 为 `31762dfeeeec85629e4afdf3dea8a42a0c5c389a43e3b0d19bb2dd1e27f2f29b`。独立复核报告 SHA-256 为 `67f2940973db9740bc64f1806ec7e4945d72764769cca77d86d9429ba03a8bbd`。保留旧版交付和说明。共享工具问题见 [Issue #522](https://github.com/DenseFLoe/Aspen-for-mac/issues/522)。
