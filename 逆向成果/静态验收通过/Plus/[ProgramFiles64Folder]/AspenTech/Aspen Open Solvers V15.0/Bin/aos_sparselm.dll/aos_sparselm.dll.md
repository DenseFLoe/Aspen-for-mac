# aos_sparselm.dll 静态修复复验

**静态验收通过。** 原件路径 [ProgramFiles64Folder]/AspenTech/Aspen Open Solvers V15.0/Bin/aos_sparselm.dll，SHA-256 69f4d1cadad4e1ab276ad939cdbd3076b55441a6f1db78b2d7a9bbc8576334b5。

补齐原报告的 3 处函数缺口。独立内存冷建的 837,160 字节与原件逐字节一致，核对全部 1 项导出、两项嵌入资源和适用的分派表。钉版 v18 同树整件通过。Ghidra 对一处汇编分派的伪代码表示有差异，独立核对七个实际跳转目标。 当前正式验收通过。 Windows 行为验证留到后续对照阶段。

[完整源码包](aos_sparselm.dll.%E9%9D%99%E6%80%81%E4%BF%AE%E5%A4%8D%E6%BA%90%E7%A0%81.zip) · [总控复查和指纹](%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
