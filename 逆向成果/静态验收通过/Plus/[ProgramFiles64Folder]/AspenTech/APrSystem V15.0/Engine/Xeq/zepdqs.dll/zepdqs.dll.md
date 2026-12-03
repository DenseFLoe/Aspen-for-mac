# zepdqs.dll 静态修复复验

**静态验收通过。** 原件路径 [ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/zepdqs.dll，SHA-256 6445017a0e7d98baa31ecb63f8e58b58f7853dce60b2b5a08b82b8a99b9b91e8。

独立核对前次报告的一处导入跳板、两张初始化表及一项版本资源。最终源码冷建后，归一化的 1,185,792 字节与原件一致，全部 24 项导出已核对。固定 v17 回执逐字节复现，v18 同树整件通过。 当前正式验收通过。 Windows 行为验证留到后续对照阶段。

[完整源码包](zepdqs.dll.%E9%9D%99%E6%80%81%E4%BF%AE%E5%A4%8D%E6%BA%90%E7%A0%81.zip) · [总控复查和指纹](%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
