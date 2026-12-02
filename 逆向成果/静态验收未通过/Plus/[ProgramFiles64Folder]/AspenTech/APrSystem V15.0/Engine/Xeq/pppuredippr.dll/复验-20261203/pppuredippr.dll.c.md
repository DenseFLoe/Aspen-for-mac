# pppuredippr.dll.c.txt

本文件为 `v0.20261121-w2` 的原样伪 C，历史工具为 IDA 9.5 / Hex-Rays。已从 `dumps-w2-part2.tar.gz` 按成员路径取回，用制作者逐件报告校验长度 35,457 字节及 SHA-256 `3cfb2dc9728153d7ac25fea8cfde8329a4b4c58efad106db6bb06cc47e890fe6`。恢复步骤及压缩包指纹见 `w2-readback.json`。

状态为部分交付。正文有 111 个函数标记，包含查询调用、状态分支和四个拷贝循环。正文缺系数表和查询数据定义，缺原生导入与资源复现材料。第 482 行的 `JUMPOUT` 指向原版 `INT3`，联同原汇编及异常结构复查。来源、原件指纹、具体缺口和补齐要求见同目录 [pppuredippr.dll.md](pppuredippr.dll.md)。
