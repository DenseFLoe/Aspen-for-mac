# ThUtilityManager.dll 静态修复复验

**静态验收通过。** 原件路径 [CommonFiles64Folder]/Hyprotech/COMThermo/ThUtilityManager.dll，SHA-256 4cd8fec0ff53729a82a42c1fa340ef83f01182b20a7040f1bd71323faff441fb。

独立冷建的 157,120 字节与原件逐字节一致。核对旧函数的 5 字节尾部、两处调用后的 INT3、4 项导出及 5 项资源，包括 REGISTRY 和 TYPELIB。 已核对固定 v18 的通过回执与最终源码同树。 当前正式验收通过。 Windows 行为验证留到后续对照阶段。

[完整源码包](ThUtilityManager.dll.%E9%9D%99%E6%80%81%E4%BF%AE%E5%A4%8D%E6%BA%90%E7%A0%81.zip) · [总控复查和指纹](%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
