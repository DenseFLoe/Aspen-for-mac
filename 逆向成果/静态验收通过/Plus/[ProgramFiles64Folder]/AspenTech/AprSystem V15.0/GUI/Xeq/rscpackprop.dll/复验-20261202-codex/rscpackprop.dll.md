# rscpackprop.dll 静态验收未通过

原件为 Plus V15 的 `rscpackprop.dll`，主干原路径记录在本原件归档目录。本机安装原件 SHA-256 为 `f810a31e58f67e7ac153f4f1e2f941e034e5c042d56b4f431ca4da9f90d4626c`。

主干缺少旧说明中的伪 C。已核对旧发布包，反汇编与伪 C 均遗漏原件 RVA 0x34F0 的 12 字节跳转段。已补齐原始嵌入清单及 754 条属性、69 条别名，仍需把数据与资源接入完整本地化调用实现，并补齐跳转段和异常处理关联证据。

补齐遗漏跳转段、异常范围，以及本地化数据和资源在程序中的连接。重新核对跳转范围、关联函数与资源引用，然后从完整交付复建对照。

逐件证据见 [static-evidence.json](static-evidence.json)、[ghidra-thunk.txt](ghidra-thunk.txt)。
