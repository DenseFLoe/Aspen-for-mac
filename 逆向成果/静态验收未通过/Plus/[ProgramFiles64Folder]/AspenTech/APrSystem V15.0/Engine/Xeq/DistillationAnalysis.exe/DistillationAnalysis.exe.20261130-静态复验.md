# DistillationAnalysis.exe 静态复验

实装原件 SHA-256 为 `22f6617fe1f285c99b82044acf89f1a6bb36aca1ffd7b9f68a5b667f765c6b67`。两次独立重编产生相同 COFF，核对双精度复数除法的 40 条指令与适用重定位。旧本机归档指纹与历史记录不符，本轮按安装原件重新确认。

仍缺上游数值实现、PE 入口至正常 COM 调度边界、上游异常展开和 10 项可构建资源。 整件静态验收未通过。

冻结证据 ZIP SHA-256 为 `2ee9410b11104228e92164156ac160b12c88bbec2bffdafe4ea71ce1d58f7afc`。独立复核报告 SHA-256 为 `cb39fc0dfc30f26528107ae499cf939c6f8c0ac08570b99961f72049165e959b`。 工具证据见 [Issue #531](https://github.com/DenseFLoe/Aspen-for-mac/issues/531)。
