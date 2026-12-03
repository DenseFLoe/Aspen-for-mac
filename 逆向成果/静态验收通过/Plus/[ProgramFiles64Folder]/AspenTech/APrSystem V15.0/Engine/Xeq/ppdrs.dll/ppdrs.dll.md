# ppdrs.dll 静态修复复验

**静态验收通过。** 原件路径 [ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/ppdrs.dll，SHA-256 26b44fcee4b4bc0c84b187ed2c0af9b1b0beda4ed62a3184dceca85bc56727b8。

补齐原报告的 6 处缺口。最终源码独立冷建后，归一化的 1,104,896 字节与原件一致。核对全部 18 项导出（含 13 项零初始化数据导出）和版本资源。固定 v17 整件通过，回执逐字节复现。 当前正式验收通过。 Windows 行为验证留到后续对照阶段。

[完整源码包](ppdrs.dll.%E9%9D%99%E6%80%81%E4%BF%AE%E5%A4%8D%E6%BA%90%E7%A0%81.zip) · [总控复查和指纹](%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
