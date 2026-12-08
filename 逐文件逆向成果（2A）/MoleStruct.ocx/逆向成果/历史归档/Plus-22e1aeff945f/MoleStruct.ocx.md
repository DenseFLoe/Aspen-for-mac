# MoleStruct.ocx 静态修复复验

**静态验收通过。** 原件路径 [CommonFilesFolder]/AspenTech Shared/MoleStruct.ocx，SHA-256 f37d6f71050a9ccda68aaee82e24bc8ab548c49cebf7b0cdbca6328cf827bb4e。

i386 独立冷建的 354,376 字节与原件逐字节一致。核对两处 MFC IAT 尾跳及 HIGHLOW 重定位、4 项 COM 导出和 8 项资源，并独立核对 PE32 TLS 模板、零初始化索引和空回调表。 已核对固定 v18 的通过回执与最终源码同树。 当前正式验收通过。 Windows 行为验证留到后续对照阶段。

[完整源码包](MoleStruct.ocx.%E9%9D%99%E6%80%81%E4%BF%AE%E5%A4%8D%E6%BA%90%E7%A0%81.zip) · [总控复查和指纹](%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
