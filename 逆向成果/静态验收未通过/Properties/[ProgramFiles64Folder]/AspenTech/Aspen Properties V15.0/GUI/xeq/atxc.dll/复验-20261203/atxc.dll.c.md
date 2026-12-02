# atxc.dll.c.txt

这是 W2 发布包中本件的伪 C 历史导出，保留原始字节，用于复查实现覆盖。来源为本机已保存的 `dumps-w2-part3.tar.gz`，成员 `native4/ida/stage/sha256_2aa3662174fbd957a02d92f3d3e9938f2bcab8f117b55792639e6234eaf6b67d__atxc.dll.c.txt`。安装原件属于独立 Aspen Properties V15.0，文件版本 25.0.0.0，原件 SHA-256 为 `2aa3662174fbd957a02d92f3d3e9938f2bcab8f117b55792639e6234eaf6b67d`。

本文件 3,646,501 字节，SHA-256 为 `d89110cb1383e7fc8cc349bfff914a5895c80dee3085b30fa91979ba5da701c7`，与主干保存的历史回执一致。该历史导出存在确定缺口，包括两处原件直接跳转目标没有函数体，另有 `JUMPOUT` 和局部变量分配告警。逐项证据、复查命令和修复条件见 [atxc.dll 静态复核](atxc.dll.md)。
